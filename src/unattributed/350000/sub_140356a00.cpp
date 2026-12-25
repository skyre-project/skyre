// name: EvaluatePackage_Execute  // src: EXE (script command table entry 1420807f0 "EvaluatePackage": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_140356a00(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    Actor* target = (Actor*)RTDynamicCast_a97da(obj, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    // Only act on forms that do not have flags 0x820 set.
    if ((target) && (target->formFlags & 0x820) == 0)
        target->EvaluatePackage(0, 0);
    return 1;
}
