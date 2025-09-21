// Copyright Epic Games, Inc. All Rights Reserved.

#include "firstperson415_HELOGameMode.h"
#include "firstperson415_HELOCharacter.h"
#include "UObject/ConstructorHelpers.h"

Afirstperson415_HELOGameMode::Afirstperson415_HELOGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
