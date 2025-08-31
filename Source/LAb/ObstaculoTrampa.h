// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Obstaculo.h"
#include "ObstaculoTrampa.generated.h"

/**
 *
 */
UCLASS()
class LAB_API AObstaculoTrampa : public AObstaculo
{
	GENERATED_BODY()

public:
	AObstaculoTrampa();


protected:
	FString TipoTrampa;

public:
	virtual void Activarse();


};
