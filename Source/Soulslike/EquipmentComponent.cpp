// Fill out your copyright notice in the Description page of Project Settings.


#include "EquipmentComponent.h"

// Sets default values for this component's properties
UEquipmentComponent::UEquipmentComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UEquipmentComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void UEquipmentComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

void UEquipmentComponent::Equip(UDA_EquipmentItem* Equipment)
{
	//Base Equip Router

	UDA_WeaponEquipment* weapon = Cast<UDA_WeaponEquipment>(Equipment);
	if (weapon != nullptr) {
		Equip(weapon);
	}

	UDA_ArmourEquipment* armour = Cast<UDA_ArmourEquipment>(Equipment);
	if (armour != nullptr) {
		Equip(armour);
	}

}

void UEquipmentComponent::Equip(UDA_WeaponEquipment* Weapon)
{
	//Equip Weapon
}

void UEquipmentComponent::Equip(UDA_ArmourEquipment* Armour)
{
	//Equip Armour
}

