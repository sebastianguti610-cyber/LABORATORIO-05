// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameModeFacade.generated.h"

class AGeneradorLaberinto;
class ABonus;
class AEnemigoAnimal;
class UWorld;

/**
 * Facade que encapsula toda la logica de inicializacion del GameMode.
 * El GameMode delega en esta clase la creacion y configuracion de actores,
 * manteniendose simple y desacoplado de los detalles de implementacion.
 */
UCLASS()
class UGameModeFacade : public UObject
{
    GENERATED_BODY()

public:

    /**
     * Punto de entrada unico para inicializar todos los sistemas del juego.
     * Llamar desde GameMode::BeginPlay().
     */
    void InicializarSistemas(UWorld* World);

    // --- Getters opcionales si el GameMode necesita referencias ---
    AGeneradorLaberinto* GetGeneradorLaberinto() const { return GeneradorLaberintoInstancia; }

private:

    // --- Referencias internas a los actores gestionados ---
    AGeneradorLaberinto* GeneradorLaberintoInstancia = nullptr;

    // --- Subsistemas de inicializacion (llamados en orden por InicializarSistemas) ---
    void InicializarLaberinto(UWorld* World);
    void InicializarBonus(UWorld* World);
    void InicializarEnemigos(UWorld* World);
};