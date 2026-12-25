// name: ResetAI_Execute  // src: EXE (script command table entry 142088810 "ResetAI": its execute function)
// Dynamic-casts a3 to Actor (via TESObjectREFR); if it is non-null and flags 0x820 are clear, calls sub_14067f7b0(obj,0,1). Always returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_140356a50(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* objRef /* src: GUESS (medium) */) {
    Actor* actor = (Actor*)RTDynamicCast_a97da(objRef, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (actor && !(actor->formFlags & 0x820))
        actor->EvaluatePackage(0, 1);
    return 1;
}
