// name: StopLook_Execute  // src: EXE (script command table entry 1420807a0 "StopLook": its execute function)
// sub_140356ff0: dynamic-cast ref to Actor, refresh its list/handle entries, always return 1
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/AIProcess.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ExtraDataList;

struct RefHandle;

extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" int DAT_14219e55c;

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" void ExtraDataList_SetHeadTrackTargetExtra(ExtraDataList* list, const void* handle);
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 140163e30: Actor::ClearLookAtTarget
extern "C" void AIProcess_SetPathLookAtTarget(void* a, void* b);  // 1406ff4e0

extern "C" char sub_140356ff0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    if (!ref)
        return 1;
    Actor* actor = (Actor*)RTDynamicCast_a97da(ref, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (actor) {
        int handleValue = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
        ExtraDataList_SetHeadTrackTargetExtra((ExtraDataList*)&actor->extraList, &handleValue);
        AIProcess* subObj = actor->currentProcess;  // src: GUESS (low)
        if (subObj) {
            subObj->ClearScriptHeadTrackTarget(1);
            Actor_ClearLookAtTarget(actor);
            AIProcess* subObjAfter = actor->currentProcess;  // src: GUESS (low)
            handleValue = BSUntypedPointerHandle_16_10_hNull;
            AIProcess_SetPathLookAtTarget(subObjAfter, &handleValue);
        }
    }
    return 1;
}
