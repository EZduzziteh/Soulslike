// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Generic_Structs.h"
#include "DataAssets.generated.h"


/**
 * 
 */


//#TODO move to inventory class
USTRUCT(BlueprintType)
struct FItemQuantity
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Inventory"))
	UDA_InventoryItem* Item;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Inventory"))
	int Quantity;
};
USTRUCT(BlueprintType)
struct FInventoryItemInfo
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	FName ItemID;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	EItemCategory ItemCategory;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	FText ItemName;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	FText ItemDescription;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	UStaticMesh* StaticMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	UTexture2D* Icon;


	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	USkeletalMesh* SkeletalMesh;





};


UCLASS(BlueprintType)
class SOULSLIKE_API UDA_InventoryItem : public UPrimaryDataAsset
{
	GENERATED_BODY()
	
public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite,  meta = (category = "_Item"))
	FInventoryItemInfo ItemInfo;

};
UCLASS(BlueprintType)
class SOULSLIKE_API UDA_UsableItem : public UDA_InventoryItem
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Item"))
	bool ConsumeOnUse;

};
UCLASS(BlueprintType)
class SOULSLIKE_API UDA_EquipmentItem : public UDA_InventoryItem
{
	GENERATED_BODY()

};

UCLASS(BlueprintType)
class SOULSLIKE_API UDA_WeaponEquipment : public UDA_EquipmentItem
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Equipment"))
	bool bIsTwoHanded;

};
UCLASS(BlueprintType)
class SOULSLIKE_API UDA_MeleeWeapon : public UDA_WeaponEquipment
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Equipment"))
	FMeleeWeaponInfo MeleeWeaponInfo;

};
UCLASS(BlueprintType)
class SOULSLIKE_API UDA_RangedWeapon : public UDA_WeaponEquipment
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Equipment"))
	FRangedWeaponInfo RangedWeaponInfo;

};







UCLASS(BlueprintType)
class SOULSLIKE_API UDA_ArmourEquipment : public UDA_EquipmentItem
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Equipment"))

	FArmorInfo ArmourInfo;
	

};


UCLASS(BlueprintType)
class SOULSLIKE_API UDA_HeadArmour : public UDA_ArmourEquipment
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Equipment"))
	FHeadEquipmentData HeadEquipmentData;

};

UCLASS(BlueprintType)
class SOULSLIKE_API UDA_TorsoArmour : public UDA_ArmourEquipment
{
	GENERATED_BODY()

public:

	UPROPERTY(BlueprintReadWrite)
	FTorsoEquipmentData TorsoEquipmentData;

};

UCLASS(BlueprintType)
class SOULSLIKE_API UDA_LegsArmour : public UDA_ArmourEquipment
{
	GENERATED_BODY()

public:

	UPROPERTY(BlueprintReadWrite)
	FLegsEquipmentData LegsEquipmentData;

};
UCLASS(BlueprintType)
class SOULSLIKE_API UDA_FeetArmour : public UDA_ArmourEquipment
{
	GENERATED_BODY()

public:

	UPROPERTY(BlueprintReadWrite)
	FFeetEquipmentData FeetEquipmentData;

};


