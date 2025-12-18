#include "Characters/WarriorBaseCharacter.h"


AWarriorBaseCharacter::AWarriorBaseCharacter()
{
 	
	PrimaryActorTick.bCanEverTick = false;
	PrimaryActorTick.bStartWithTickEnabled = false;
	GetMesh()->bReceivesDecals = false;
}

