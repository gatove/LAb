// Copyright Epic Games, Inc. All Rights Reserved.

#include "LAbGameMode.h"
#include "LAbCharacter.h"
#include "UObject/ConstructorHelpers.h"

ALAbGameMode::ALAbGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/SideScrollerCPP/Blueprints/SideScrollerCharacter"));
	if (PlayerPawnBPClass.Class != nullptr)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
