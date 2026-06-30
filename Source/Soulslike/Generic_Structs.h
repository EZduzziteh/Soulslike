#pragma once
#include "CoreMinimal.h"
#include "Generic_Enums.h"
#include "Generic_Structs.generated.h"


USTRUCT(BlueprintType)
struct FCombatDamage
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Amount;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	ECombatDamageType CombatDamageType;



};

USTRUCT(BlueprintType)
struct FMeshMaterial
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	UMaterial* Material;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	USkeletalMesh* SkeletalMesh;
};

USTRUCT(BlueprintType)
struct FMontageData {

	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_MontageData"))
	UAnimMontage* Montage;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_MontageData"))
	float PlayRate;
};

USTRUCT(BlueprintType)
struct FMeleeAttackData
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_MeleeAttack"))
	TArray<FCombatDamage> WeaponDamages;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_MeleeAttack"))
	FMontageData MontageData;
};




USTRUCT(BlueprintType)
struct FMeleeWeaponInfo
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_MeleeWeapon"))
	TArray<FMeleeAttackData> Attacks;
};


USTRUCT(BlueprintType)
struct FRangedWeaponInfo {
	GENERATED_BODY()
public:
	//UPROPERTY()
	//Projectile
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_RangedWeapon"))

	float Cooldown;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_RangedWeapon"))

	float Reload;
};


USTRUCT(BlueprintType)
struct FArmorInfo
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	int DamageReduction;
};


USTRUCT(BlueprintType)
struct FHeadEquipmentData
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial HeadMeshMaterial;


};

USTRUCT(BlueprintType)
struct FTorsoEquipmentData
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial TorsoMeshMaterial;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial UpperArmsMeshMaterial;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial LowerArmsMeshMaterial;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial NeckMeshMaterial;
};

USTRUCT(BlueprintType)
struct FLegsEquipmentData
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial UpperLegsMeshMaterial;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial LowerLegsMeshMaterial;

};

USTRUCT(BlueprintType)
struct FFeetEquipmentData
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (category = "_Visual"))
	FMeshMaterial FeetMeshMaterial;


};



