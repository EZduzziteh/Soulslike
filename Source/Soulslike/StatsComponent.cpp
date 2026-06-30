// Fill out your copyright notice in the Description page of Project Settings.


#include "StatsComponent.h"
#include "TimerManager.h"

// Sets default values for this component's properties
UStatsComponent::UStatsComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UStatsComponent::BeginPlay()
{
	Super::BeginPlay();


	GetWorld()->GetTimerManager().SetTimer(
		RegenTimerHandle,             // The handle
		this,                            // The class instance
		&UStatsComponent::Regenerate,      // Memory address of your function
		RegenCooldown,                       // Delay interval
		true                            // Looping flag
	);



	
}


bool UStatsComponent::TryConsumeStat(ECombatStatType CombatStatType, int Amount) {

	for (int32 i = 0; i < CombatStats.Num(); ++i)
	{
		FCombatStatInfo& CombatStatInfo = CombatStats[i];

		if (CombatStatInfo.CombatStatType == CombatStatType)
		{
			if (CombatStatInfo.CurrentValue > 0) {
				CombatStatInfo.CurrentValue -= Amount;
				
				return true;
			}
		}
	}



	return false;

}

int32 UStatsComponent::GetStatCurrentValue(ECombatStatType CombatStatType)
{
	for (int32 i = 0; i < CombatStats.Num(); ++i)
	{
		FCombatStatInfo& CombatStatInfo = CombatStats[i];

		if (CombatStatInfo.CombatStatType == CombatStatType) {
			return CombatStatInfo.CurrentValue;
		}
	}

	return -1;
}

int UStatsComponent::GetStatMaxValue(ECombatStatType CombatStatType)
{
	for (int32 i = 0; i < CombatStats.Num(); ++i)
	{
		FCombatStatInfo& CombatStatInfo = CombatStats[i];

		if (CombatStatInfo.CombatStatType == CombatStatType) {
			return CombatStatInfo.MaxValue;
		}
	}

	return -1;
}

void UStatsComponent::Regenerate()
{

	for (int32 i = 0; i < CombatStats.Num(); ++i)
	{
		FCombatStatInfo& CombatStatInfo = CombatStats[i];


		CombatStatInfo.CurrentValue += CombatStatInfo.RegenAmount;
		if (CombatStatInfo.CurrentValue > CombatStatInfo.MaxValue) {
			CombatStatInfo.CurrentValue = CombatStatInfo.MaxValue;
		}
	}
}


