// Copyright Epic Games, Inc. All Rights Reserved.

#include "GameModeFacade.h"
#include "GeneradorLaberinto.h"
#include "Bonus.h"
#include "EnemigoAnimal.h"
#include "Engine/World.h"

// =============================================================================
//  PUNTO DE ENTRADA UNICO
// =============================================================================

void UGameModeFacade::InicializarSistemas(UWorld* World)
{
    if (!World)
    {
        UE_LOG(LogTemp, Error, TEXT("GameModeFacade: World no valido. Abortando inicializacion."));
        return;
    }

    InicializarLaberinto(World);
    InicializarBonus(World);
    InicializarEnemigos(World);
}

// =============================================================================
//  SUBSISTEMAS PRIVADOS
// =============================================================================

void UGameModeFacade::InicializarLaberinto(UWorld* World)
{
    GeneradorLaberintoInstancia = World->SpawnActor<AGeneradorLaberinto>(
        AGeneradorLaberinto::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );

    if (GeneradorLaberintoInstancia)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameModeFacade: AGeneradorLaberinto creado correctamente."));
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("GameModeFacade: No se pudo crear AGeneradorLaberinto."));
    }
}

void UGameModeFacade::InicializarBonus(UWorld* World)
{
    for (int32 i = 0; i < 30; i++)
    {
        ABonus* BonusActual = ABonus::GetInstancia(World);
        if (BonusActual)
        {
            UE_LOG(LogTemp, Warning,
                TEXT("GameModeFacade: Bonus %d en posicion (%f, %f, %f)"),
                i,
                BonusActual->GetActorLocation().X,
                BonusActual->GetActorLocation().Y,
                BonusActual->GetActorLocation().Z
            );
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("GameModeFacade: No se pudo obtener instancia de ABonus en iteracion %d."), i);
        }
    }
}

void UGameModeFacade::InicializarEnemigos(UWorld* World)
{
    AEnemigoAnimal* EnemigoActual = World->SpawnActor<AEnemigoAnimal>(
        AEnemigoAnimal::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );

    if (EnemigoActual)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameModeFacade: AEnemigoAnimal creado correctamente."));
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("GameModeFacade: No se pudo crear AEnemigoAnimal."));
    }
}