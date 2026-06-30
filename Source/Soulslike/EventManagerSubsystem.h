// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "EventManagerSubsystem.generated.h"


//DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnInventoryToggled, TSubclassOf<AActor>, Toggler);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnInventoryToggled); 
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnInteractMessageSet, FText,Message);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnContainerOpen, AActor*, ContainerActor);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnContainerClose, AActor*, ContainerActor);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnContainerTakeAll, AActor*, ContainerActor);



DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnEquip, AActor*, Equipment);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnUnequip, AActor*, Equipment);

 /**
 * 
 */
UCLASS(Blueprintable)
class SOULSLIKE_API UEventManagerSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()
	
public:

	UPROPERTY(BlueprintAssignable, BlueprintCallable, Category = "Interaction")
	FOnInventoryToggled OnInventoryToggled;
	UPROPERTY(BlueprintAssignable, BlueprintCallable, Category = "Interaction")
	FOnInteractMessageSet OnInteractMessageSet;


	UPROPERTY(BlueprintAssignable, BlueprintCallable, Category = "Container")
	FOnContainerOpen OnContainerOpen;

	UPROPERTY(BlueprintAssignable, BlueprintCallable, Category = "Container")
	FOnContainerClose OnContainerClose;
	UPROPERTY(BlueprintAssignable, BlueprintCallable, Category = "Container")
	FOnContainerClose OnContainerTakeAll;


	UPROPERTY(BlueprintAssignable, BlueprintCallable, Category = "Equipment")
	FOnEquip OnEquip;
	UPROPERTY(BlueprintAssignable, BlueprintCallable, Category = "Equipment")
	FOnUnequip OnUnequip;



};
