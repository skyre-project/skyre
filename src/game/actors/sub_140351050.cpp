// name: StopCombat_Execute  // src: EXE (script command table entry 14207f1c0 "StopCombat": its execute function)
// sub_140351050: validates a3 (type byte 0x3E), flags child at +0x160 or calls vfunc 0x728, then runs sub_14016eaf0 and sub_1406864b0; returns 1.
#include "types/CombatController.h"
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct BaseExtraList;

extern "C" char DAT_1431df300[];

extern "C" void ExtraDataList_RemovePlayerCrimeListExtra(BaseExtraList* self, Actor* param_2, Actor* param_3, long long param_4);  // 14016eaf0
extern "C" void Actor_SetAngryAtPlayer(Actor* self, unsigned char on);  // 1406864b0

extern "C" char sub_140351050(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    if (!ref)
        return 1;
    Actor* target = 0;  // src: GUESS (medium)
    if (ref->formType == 0x3E)  // type byte 0x3E check
        target = (Actor*)ref;
    if (target) {
        CombatController* child = target->combatController;  // src: GUESS (medium)
        if (child) {
            child->stoppedCombat = 1;
        } else if ((char*)target == *(char**)TESObjectREFR_pPlayerRefr) {
            target->StopCombat();
        }
        ExtraDataList_RemovePlayerCrimeListExtra((BaseExtraList*)&target->extraList, target, 0, 0);
        Actor_SetAngryAtPlayer(target, 0);
    }
    return 1;
}
