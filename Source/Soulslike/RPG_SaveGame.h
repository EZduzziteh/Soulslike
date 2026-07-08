// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "RPG_SaveGame.generated.h"

/**
 * 
 */
UCLASS()
class SOULSLIKE_API URPG_SaveGame : public USaveGame
{
	GENERATED_BODY()

public:
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FVector SavedPlayerLocation;



	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int CollectedSouls;



	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TArray<FName> PermanentlySlainEnemies;


	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TArray<FName> TriggeredWorldEvents;
};
