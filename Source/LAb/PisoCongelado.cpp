
// Fill out your copyright notice in the Description page of Project Settings.



#include "PisoCongelado.h"
#include "LAbCharacter.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/BoxComponent.h"
#include "Engine/Engine.h"

APisoCongelado::APisoCongelado()
{
	PrimaryActorTick.bCanEverTick = true;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/piso_congelante.piso_congelante'"));

	if (MeshAsset.Succeeded())
	{
		Mesh->SetStaticMesh(MeshAsset.Object);
		Mesh->SetRelativeScale3D(FVector(1.0f, 1.0f, 0.1f)); // Adjust scale as needed
	}

	BoxCollision = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxCollision"));
	BoxCollision->SetupAttachment(RootComponent);
	BoxCollision->SetBoxExtent(FVector(50.f, 50.f, 50.f)); // Ajusta el tamaño según tu necesidad
	BoxCollision->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	BoxCollision->SetCollisionResponseToAllChannels(ECR_Overlap);
	BoxCollision->SetGenerateOverlapEvents(true);
	BoxCollision->OnComponentBeginOverlap.AddDynamic(this, &APisoCongelado::OnBeginOverlap);
	BoxCollision->OnComponentEndOverlap.AddDynamic(this, &APisoCongelado::OnEndOverlap);

	if (Mesh)
	{
		Mesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
		Mesh->SetCollisionResponseToAllChannels(ECR_Overlap);
		Mesh->SetGenerateOverlapEvents(true);
		Mesh->OnComponentBeginOverlap.AddDynamic(this, &APisoCongelado::OnBeginOverlap);
		Mesh->OnComponentEndOverlap.AddDynamic(this, &APisoCongelado::OnEndOverlap);
	}
}

void APisoCongelado::OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	//casteo al character porque este sera el afectado 
	ALAbCharacter* Player = Cast<ALAbCharacter>(OtherActor);
	if (Player)
	{
		Activarse(Player);
	}
   
}
//el metodo que se ira activando polimorficamente en otros 


void APisoCongelado::Activarse(ALAbCharacter* Player)

{
	if (Player)
	{
		UCharacterMovementComponent* MoveComp = Player->GetCharacterMovement();
		if (MoveComp)
		{
			MoveComp->MaxWalkSpeed = 0.f; // congelar velocidad totalmene a 0 
			if (GEngine)
			{
				GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Cyan, TEXT("¡Piso congelante!"));
			}
			//este es el timer pasado 5 segundos se decongelara con la funcion descongelar 
			JugadorCongelado = Player;
			GetWorld()->GetTimerManager().ClearTimer(TimerHandleDescongelar);
			GetWorld()->GetTimerManager().SetTimer(TimerHandleDescongelar, this, &APisoCongelado::DescongelarJugador, 5.0f, false);
		}
	}
}


void APisoCongelado::DescongelarJugador()
{
	if (JugadorCongelado)
	{
		UCharacterMovementComponent* MoveComp = JugadorCongelado->GetCharacterMovement();
		if (MoveComp)
		{
			MoveComp->MaxWalkSpeed = 600.f; // velocidad normal devuele a lo que tenia antes 
			if (GEngine)
			{
				GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Green, TEXT("¡Jugador descongelado!"));
			}
		}
		// Limpiar el jugador congelado
		JugadorCongelado = nullptr;
	}
}

void APisoCongelado::OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
	UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	ACharacter* Player = Cast<ACharacter>(OtherActor);
	if (Player)
	{
		UCharacterMovementComponent* MoveComp = Player->GetCharacterMovement();
		if (MoveComp)
		{
			MoveComp->MaxWalkSpeed = 600.f; // velocidad normal
			if (GEngine)
			{
				GEngine->AddOnScreenDebugMessage(-1, 2.f, FColor::Green, TEXT("¡Velocidad restaurada!"));
			}
		}
	}
}
