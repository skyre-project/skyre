// name: Abs_Execute  // src: EXE (script command table entry 1420893f0 "Abs": its execute function)
// sub_14036abf0: calls sub_140344ca0 with a zeroed float out-slot; on success stores fabs(out) as double via a7.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <math.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14036abf0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outValue /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    float floatOut[1];  // src: GUESS (medium) zeroed out-slot for the parsed float
    floatOut[0] = 0.0f;
    char ok = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, ctx, floatOut);  // src: GUESS (medium) parse success flag
    if (ok) {
        *outValue = fabsf(floatOut[0]);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
