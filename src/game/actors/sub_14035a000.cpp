// name: RemoveShout_Execute  // src: EXE (script command table entry 14208a250 "RemoveShout": its execute function)
// sub_14035a000: validates object tag (+0x1a == 0x3E), calls sub_140344ca0, conditionally calls sub_1406d4260.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Actor_RemoveShout(Actor* obj, void* a2);  // 1406d4260

extern "C" char sub_14035a000(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (medium) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* offset /* src: GUESS (low) */) {
    TESObjectREFR* obj = 0;  // src: GUESS (medium) object is the target only if its tag byte matches
    // tag byte at +0x1A must be 0x3E for the target to be accepted
    if (target->formType == 0x3E)
        obj = target;
    if (!obj)
        return 1;
    TESForm* paramResult = 0;  // src: GUESS (low) form filled by ParseParameters
    if (Script_ParseParameters(self, (char*)data, offset, target, sourceRef, script, ctx, &paramResult)) {
        if (paramResult)
            Actor_RemoveShout((Actor*)obj, paramResult);
        return 1;
    }
    return 0;
}
