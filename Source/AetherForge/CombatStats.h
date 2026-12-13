#pragma once

#include "CoreMinimal.h"

struct FCombatStats
{
    float MaxHealth = 100.0f;
    float CurrentHealth = 100.0f;
    float MaxStamina = 100.0f;
    float CurrentStamina = 100.0f;

    void ApplyDamage(float Amount)
    {
        CurrentHealth = FMath::Clamp(CurrentHealth - FMath::Max(0.0f, Amount), 0.0f, MaxHealth);
    }

    bool ConsumeStamina(float Cost)
    {
        if (Cost <= 0.0f || CurrentStamina < Cost)
        {
            return false;
        }

        CurrentStamina -= Cost;
        return true;
    }

    bool IsAlive() const
    {
        return CurrentHealth > 0.0f;
    }
};
