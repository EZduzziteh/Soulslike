// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "DataAssets.h"
#include "EquipmentComponent.generated.h"

UENUM()
enum SlotType {
	HEAD,
	TORSO,
	LEGS,
	FEET,
	PRIMARY,
	SECONDARY
};

UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SOULSLIKE_API UEquipmentComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UEquipmentComponent();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	UFUNCTION(BlueprintCallable)
	void Equip(UDA_EquipmentItem* Equipment, SlotType slot);

	void Equip(UDA_WeaponEquipment* Weapon, SlotType slot);

	void Equip(UDA_ArmourEquipment* Armour, SlotType slot);

	UFUNCTION(BlueprintCallable)
	void Unequip(SlotType slot);

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	UDA_WeaponEquipment* PrimaryWeaponSlot;	

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	UDA_WeaponEquipment* SecondaryWeaponSlot;

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	UDA_HeadArmour* HeadArmourSlot;


	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	UDA_TorsoArmour* TorsoArmourSlot;


	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	UDA_FeetArmour* FeetArmourSlot;


	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	UDA_LegsArmour* LegsArmourSlot;
};
