// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "AttributesComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SOULSLIKE_API UAttributesComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UAttributesComponent();



public:	

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int Power;
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int Agility;
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int Intellect;

		
};
