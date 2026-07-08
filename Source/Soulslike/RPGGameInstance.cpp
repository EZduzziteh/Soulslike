// Fill out your copyright notice in the Description page of Project Settings.

#include "RPGGameInstance.h"
#include <Kismet/GameplayStatics.h>

void URPGGameInstance::SaveGame()
{
	UGameplayStatics::SaveGameToSlot(ActiveSaveGame,ActiveSaveSlotName,0);
}

void URPGGameInstance::LoadGame(FString SaveSlotName)
{

	USaveGame* saveGame = UGameplayStatics::LoadGameFromSlot(SaveSlotName,0);

	if (saveGame != nullptr) {
		ActiveSaveGame = Cast<URPG_SaveGame>(saveGame);
		ActiveSaveSlotName = SaveSlotName;
	}


}
