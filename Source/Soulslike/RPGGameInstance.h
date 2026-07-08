// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "RPG_SaveGame.h"
#include "Engine/GameInstance.h"
#include "RPGGameInstance.generated.h"

/**
 * 
 */
UCLASS()
class SOULSLIKE_API URPGGameInstance : public UGameInstance
{
	GENERATED_BODY()
public:
	UPROPERTY(BlueprintReadWrite, EditAnywhere)				
	URPG_SaveGame* ActiveSaveGame;


	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FString ActiveSaveSlotName;

	UFUNCTION(BlueprintCallable)
	void SaveGame();

	UFUNCTION(BlueprintCallable)
	void LoadGame(FString SaveSlotName);

};
