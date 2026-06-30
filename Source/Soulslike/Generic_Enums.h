#pragma once
#include "CoreMinimal.h"
#include "Generic_Enums.generated.h"


UENUM(BlueprintType)
enum class EAIState : uint8
{
    Idle        UMETA(DisplayName = "Idle"),
    Combat      UMETA(DisplayName = "Combat"),
    Patrol      UMETA(DisplayName = "Patrol"),
    Search      UMETA(DisplayName = "Search"),
    Wander      UMETA(DisplayName = "Wander"),
}; 


UENUM(BlueprintType)
enum class ECombatDamageType : uint8
{
    None       UMETA(DisplayName = "None"),
    Pierce      UMETA(DisplayName = "Pierce"),
    Slash      UMETA(DisplayName = "Slash"),
    Impact      UMETA(DisplayName = "Impact"),
    Fire    UMETA(DisplayName = "Fire"),
}; 


UENUM(BlueprintType)
enum class EEquipmentSlot : uint8
{
    Head      UMETA(DisplayName = "Head"),
    Torso      UMETA(DisplayName = "Torso"),
    Legs      UMETA(DisplayName = "Legs"),
    Feet     UMETA(DisplayName = "Feet"),
    Primary    UMETA(DisplayName = "Primary"),
    Secondary    UMETA(DisplayName = "Secondary")
};

UENUM(BlueprintType)
enum class EFaction : uint8
{
    Player      UMETA(DisplayName = "Player"),
    Townsfolk      UMETA(DisplayName = "Townsfolk"),
    Undead      UMETA(DisplayName = "Undead")
}; 


UENUM(BlueprintType)
enum class EItemCategory : uint8
{
    Misc      UMETA(DisplayName = "Misc"),
    Weapon      UMETA(DisplayName = "Weapon"),
    Armor      UMETA(DisplayName = "Armor"),
    Consumable     UMETA(DisplayName = "Consumable"),
    Resource     UMETA(DisplayName = "Resource"),
    Key      UMETA(DisplayName = "Key")
};