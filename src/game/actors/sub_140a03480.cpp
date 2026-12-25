// name: Papyrus_Actor_StopCombat  // src: EXE (Papyrus native registration "Actor"."StopCombat")
// sub_140a03480: flag-or-notify on object at a3, then sub_14016eaf0(a3+0x70) and tail-call sub_1406864b0(a3, 0)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/CombatController.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct BaseExtraList;
extern "C" void ExtraDataList_RemovePlayerCrimeListExtra(BaseExtraList* self, Actor* param_2, Actor* param_3, long long param_4);  // 14016eaf0
extern "C" void Actor_SetAngryAtPlayer(Actor* self, unsigned char on);  // 1406864b0
extern "C" char* DAT_1431df300;

extern "C" void sub_140a03480(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, long long unusedArg2 /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */, long long arg4 /* src: GUESS (low) */) {
    // combatController is a CombatController*; the flag byte at +0x40 is written through a byte pointer
    CombatController* combatCtrl = self->combatController;  // src: GUESS (medium)
    if (combatCtrl) {
        *((char*)&combatCtrl->stoppedCombat) = 1;
    } else if (((char*)self) == TESObjectREFR_pPlayerRefr) {
        self->StopCombat();
    }
    ExtraDataList_RemovePlayerCrimeListExtra((BaseExtraList*)&self->extraList, self, self, arg4);
    Actor_SetAngryAtPlayer(self, 0);
}
