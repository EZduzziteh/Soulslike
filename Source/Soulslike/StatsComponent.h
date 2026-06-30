
#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/TimerHandle.h"
#include "StatsComponent.generated.h"


UENUM(BlueprintType)
enum class ECombatStatType  : uint8 {
	Health       UMETA(DisplayName = "Health"),
	Stamina      UMETA(DisplayName = "Stamina"),
	Mana		 UMETA(DisplayName = "Mana")
};

USTRUCT(BlueprintType)
struct FCombatStatInfo {
	GENERATED_BODY()
public:
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	ECombatStatType CombatStatType;

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int MaxValue;
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int CurrentValue;	
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int RegenAmount;	
	
};



UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class SOULSLIKE_API UStatsComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UStatsComponent();


	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float RegenCooldown;

	FTimerHandle RegenTimerHandle;


	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TArray<FCombatStatInfo> CombatStats;

	UFUNCTION(BlueprintCallable)
	bool TryConsumeStat(ECombatStatType CombatStatType, int Amount); 
	
	UFUNCTION(BlueprintCallable)
	int GetStatCurrentValue(ECombatStatType CombatStatType);	
	
	UFUNCTION(BlueprintCallable)
	int GetStatMaxValue(ECombatStatType CombatStatType);

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

	

	void Regenerate();

	

		
};
