// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "BPFL_Soulslike.generated.h"

/**
 * 
 */
UCLASS()
class SOULSLIKE_API UBPFL_Soulslike : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
public:   
	UFUNCTION(BlueprintCallable, Category = "Animation")
	  static TSubclassOf<UAnimInstance> GetAnimInstanceClass(UAnimBlueprint* AnimBlueprint);
};
