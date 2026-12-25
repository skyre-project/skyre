// ActorState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorState.h
#include "types/Actor.h"
#include "types/ActorState.h"
#include "types/TESRace.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420b6a78[];

// sub_1406b5cb0  name: ActorState::IsRaceFlag2Set  // src: GUESS (confidence: low) (slot 19 on Actor/Character/PlayerCharacter; reads actor race +0x1f8 flags and a global byte; CommonLib slot Unk_13, vtable slot 0x13: virtual void Unk_13void = 0)
// sub_1406b5cb0 -- if the global flag byte is set and the actor's race (+0x1f8) is non-null return bit 0 of its byte +0x164; else the flag byte.
unsigned int ActorState::IsRaceFlag2Set() {
    SKD_FN(1406b5cb0);
    // `this` is the ActorState subobject (secondary vtable, Actor + 0xC0)
    Actor* actor = (Actor*)((char*)this - 0xC0);  // src: GUESS (high)
    char globalFlag = bUseVelocityObstacles_Pathfinding[0];  // src: GUESS (medium)
    if (globalFlag) {
        TESRace* race = actor->race;
        if (race) return (unsigned int)(unsigned char)(*(unsigned char*)&race->data.flags2 & 1);
    }
    return (unsigned int)(unsigned char)(globalFlag);
}
