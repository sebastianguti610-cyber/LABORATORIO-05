// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026GameMode.h"
#include "NavesUSFX2026Pawn.h"
#include "GameModeFacade.h"

ANavesUSFX2026GameMode::ANavesUSFX2026GameMode()
{
    DefaultPawnClass = ANavesUSFX2026Pawn::StaticClass();
    Facade = CreateDefaultSubobject<UGameModeFacade>(TEXT("GameModeFacade"));
}

void ANavesUSFX2026GameMode::BeginPlay()
{
    Super::BeginPlay();
    Facade->InicializarSistemas(GetWorld());
}