// name: Papyrus_Actor_StopCombatAlarm  // src: EXE (Papyrus native registration "Actor"."StopCombatAlarm")
// sub_140a034e0: calls sub_140780fd0(DAT_14219e570, a3, 0), virtual slot +0x728 on a3, then tail-calls sub_1406864b0(a3, 0).
#include "types/ProcessLists.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_140a034e0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a034e0_unusedArg2;
extern "C" void Actor_SetAngryAtPlayer(Actor* self, unsigned char on);  // 1406864b0
extern "C" ProcessLists* DAT_14219e570;

// Stops combat and alarm on the actor, then runs the actor's virtual StopCombat (slot 0E5).
extern "C" void sub_140a034e0(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, Opaque_140a034e0_unusedArg2* unusedArg2 /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */) {
    ProcessLists_pInstance->StopCombatAndAlarmOnActor(self, 0);
    self->StopCombat();
    // Clears the 0x800 bool flag (Actor::SetAngryAtPlayer with 0).
    Actor_SetAngryAtPlayer(self, 0);
}
