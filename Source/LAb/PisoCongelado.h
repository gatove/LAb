
// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "CoreMinimal.h"
#include "ObstaculoPiso.h"
#include "GameFramework/Actor.h"
#include "PisoCongelado.generated.h"

/**
 *
 */
UCLASS()
class LAB_API APisoCongelado : public AObstaculoPiso
{
GENERATED_BODY()

public:
	APisoCongelado();


protected:
	UFUNCTION()
	void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

	UFUNCTION()
	void OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Collision")
	class UBoxComponent* BoxCollision;

	UPROPERTY(EditDefaultsOnly, Category = "Congelamiento")
	float TiempoCongelado;
	virtual void Activarse(ALAbCharacter* Player)override;

private:
	FTimerHandle TimerHandleDescongelar;
	void DescongelarJugador();
	ALAbCharacter* JugadorCongelado;
};

