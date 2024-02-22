// Fill out your copyright notice in the Description page of Project Settings.


#include "OverheadWidget.h"
#include "Components/TextBlock.h"

void UOverheadWidget::OnLevelRemoveFromWorld(ULevel* InLevel, UWorld* InWorld)
{
	RemoveFromParent();
	Super::OnLevelRemovedFremWorld(InLevel, InWorld);
}

void UOverheadWidget::SetDiplayText(FString TextToDisplay)
{
	if (DisplayText)
	{
		DisplayText->SetText(FText::FromString(TextDisplay));
	}
}

void UOverheadWidget::ShowPlayerNetRole(APawn* InPawn)
{
	ENetRole LocaleRole = InPawn->GetLocaleRole();
	FString Role;
	switch (LocaleRole) {
		case ENetRole::ROLE_Authority:
			Role = FString("Authorty");
			break;
		case ENetRole::ROLE_AutonomousProxy:
			Role = FString("AutonomousProxy");
			break;
		case ENetRole::ROLE_SimulatedProxy:
			Role = FString("SimulatedProxy");
			break;
		case ENetRole::ROLE_None:
			Role = FString("None");
			break;
	}

	FString LocaleRoleString = FString::Printf(TEXT("Locale Role: %s"), *Role);
	SetDiplayText(LocaleRoleString); 

}
