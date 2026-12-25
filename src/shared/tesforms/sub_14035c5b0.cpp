// name: UnequipAll_Execute  // src: EXE (script command table entry 14208caa0 "UnequipAll": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" long long ActorEquipManager_UnequipAll(void*, Actor*);  // 1406dc8a0
extern "C" void* DAT_1431a42f8;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

// Dynamic-cast the input to the target type; only notify when the cast succeeds.
extern "C" char sub_14035c5b0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* param2 /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */) {
    if (form) {
        Actor* castResult = (Actor*)RTDynamicCast_a97da(form, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
        if (castResult)
            ActorEquipManager_UnequipAll(ActorEquipManager_pInstance, castResult);
    }
    return 1;
}
