// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Obstaculo.h"
#include "ObstaculoPared1.generated.h"

/**
 *
 */
UCLASS()
class LAB_API AObstaculoPared1 : public AObstaculo
{
	GENERATED_BODY()
	//public:
	//	AObstaculoPared()
	//		: AObstaculo()
	//	{
	//		// Constructor logic specific to AObstaculoPared can be added here
	//	}

protected:
	bool Activo;
	bool AbiertoCompletamente;
	float DesplazamientoPuerta;
	float LimiteDesplazamientoPuerta;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	AObstaculoPared1();

public:
	FString Estilo;
	FString Material;

	virtual void Activarse() ;
};
