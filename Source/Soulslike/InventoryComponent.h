// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "DataAssets.h"
#include "InventoryComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SOULSLIKE_API UInventoryComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UInventoryComponent();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;
	
	UFUNCTION(BlueprintCallable)
	int GetItemQuantity(UDA_InventoryItem* Item);
		
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TMap<FName, FItemQuantity> InventoryItems;

	UFUNCTION(BlueprintCallable)
	void AddItem(FItemQuantity ItemQuanity);	
	UFUNCTION(BlueprintCallable)
	bool ContainsItem(UDA_InventoryItem* Item);
};
