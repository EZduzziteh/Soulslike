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

void UEquipmentComponent::Equip(UDA_EquipmentItem* Equipment, SlotType slot)
{
	//Base Equip Router

	UDA_WeaponEquipment* weapon = Cast<UDA_WeaponEquipment>(Equipment);
	if (weapon != nullptr) {
		Equip(weapon, slot);
	}

	UDA_ArmourEquipment* armour = Cast<UDA_ArmourEquipment>(Equipment);
	if (armour != nullptr) {
		Equip(armour, slot);
	}

}

void UEquipmentComponent::Equip(UDA_WeaponEquipment* Weapon , SlotType slot)
{
	switch (slot) {
	case SlotType::PRIMARY:

		if (Weapon->bIsTwoHanded) {
			Unequip(SlotType::SECONDARY);
		}

		PrimaryWeaponSlot = Weapon;

		break;
	case SlotType::SECONDARY:
		SecondaryWeaponSlot = Weapon;
		break;
	}

	//Equip Weapon
}

void UEquipmentComponent::Equip(UDA_ArmourEquipment* Armour, SlotType slot)
{
	switch (slot) {
		case SlotType::HEAD:
			break;
		case SlotType::TORSO:
			break; 
		case SlotType::LEGS:
			break; 
		case SlotType::FEET:
			break;
	}
	//Equip Armour
}

void UEquipmentComponent::Unequip(SlotType slot)
{

	switch (slot)
	{
	case HEAD:
		break;
	case TORSO:
		break;
	case LEGS:
		break;
	case FEET:
		break;
	case PRIMARY:
		PrimaryWeaponSlot = nullptr;
		break;
	case SECONDARY:
		SecondaryWeaponSlot = nullptr;
		break;
	default:
		break;
	}
}

