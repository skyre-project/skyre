// name: AddShout_Execute  // src: EXE (script command table entry 14208a200 "AddShout": its execute function)
// sub_140359f70: validate object at a3 (type byte 0x3E), call sub_140344ca0, then virtual +0x678 if out-flag set.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_140359f70(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unk7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    TESObjectREFR* objWithType = 0;  // src: GUESS (medium)
    TESShout* outValue;  // src: GUESS (medium) (shout parsed from the script parameters)
    if (obj->formType == 0x3E)
        objWithType = obj;
    if (!objWithType)
        return true;
    outValue = 0;
    if (Script_ParseParameters(self, (char*)data, off, obj, sourceRef, script, ctx, &outValue)) {
        // retail 0x140359f66: outValue is passed as rdx, tested non-null first
        if (outValue)
            ((Actor*)objWithType)->AddShout(outValue);
        return true;
    }
    return false;
}
