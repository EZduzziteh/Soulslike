// Fill out your copyright notice in the Description page of Project Settings.


#include "InventoryComponent.h"

// Sets default values for this component's properties
UInventoryComponent::UInventoryComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UInventoryComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void UInventoryComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}
int UInventoryComponent::GetItemQuantity(UDA_InventoryItem* Item)
{
	if (ContainsItem(Item)) {

		FItemQuantity* itemQty = InventoryItems.Find(Item->ItemInfo.ItemID);

		return itemQty->Quantity; 
	}
	
	return -1;
}
void UInventoryComponent::AddItem(FItemQuantity ItemQuantity)
{

	if (ContainsItem(ItemQuantity.Item)) {
		InventoryItems.Add(ItemQuantity.Item->ItemInfo.ItemID, ItemQuantity);

	
	}
	else {
		InventoryItems.Add(ItemQuantity.Item->ItemInfo.ItemID, ItemQuantity);

	}

}


bool UInventoryComponent::ContainsItem(UDA_InventoryItem* Item)
{

	return InventoryItems.Contains(Item->ItemInfo.ItemID);

}

