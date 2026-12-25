// name: ClearActorsFactionsPlayerEnemyFlag_Execute  // src: EXE (script command table entry 142087960 "ClearActorsFactionsPlayerEnemyFlag": its execute function)
// Returns 1; if a3 is non-null and a3->[0x1a]==0x3e, calls sub_14069d340(a3).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" void Actor_RemoveEnemyFlagFromAllFactions(void* p);  // 14069d340

extern "C" char sub_140363c80(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    if (obj) {
        TESObjectREFR* target = 0;  // src: GUESS (medium)
        // 0x3E at +0x1A is the type byte this check filters on
        if (obj->formType == 0x3E)
            target = obj;
        if (target)
            Actor_RemoveEnemyFlagFromAllFactions(target);
    }
    return 1;
}
