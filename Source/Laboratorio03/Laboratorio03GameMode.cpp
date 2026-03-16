// Copyright Epic Games, Inc. All Rights Reserved.

#include "Laboratorio03GameMode.h"
#include "Laboratorio03HUD.h"
#include "Laboratorio03Character.h"
#include "UObject/ConstructorHelpers.h"

ALaboratorio03GameMode::ALaboratorio03GameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPersonCPP/Blueprints/FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

	// use our custom HUD class
	HUDClass = ALaboratorio03HUD::StaticClass();
}
