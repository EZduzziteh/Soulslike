// Fill out your copyright notice in the Description page of Project Settings.


#include "BPFL_Soulslike.h"
#include "Animation/AnimBlueprint.h"

TSubclassOf<UAnimInstance> UBPFL_Soulslike::GetAnimInstanceClass(UAnimBlueprint* AnimBlueprint)
{


        if (!AnimBlueprint)
        {
            return nullptr;
        }

        return AnimBlueprint->GetAnimBlueprintGeneratedClass();
}
