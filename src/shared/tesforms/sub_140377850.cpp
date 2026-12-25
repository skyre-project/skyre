// name: SetGamma_Execute  // src: EXE (script command table entry 14208fed0 "SetGamma": its execute function)
// sub_140377850: forwards to sub_140344ca0 with a float out-slot; on success stores it to DAT_1420d0348 and returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float DAT_1420d0348;

extern "C" char sub_140377850(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    // Parse into a float out-slot; the global is only written on success.
    float outValue = 0.0f;  // src: GUESS (high)
    bool ok = Script_ParseParameters(self, (char*)data, off, arg3, arg4, arg5, arg6, &outValue);  // src: GUESS (high)
    if (ok) {
        fGamma_Display = outValue;
        return 1;
    }
    return ok;  // src: GUESS (low)
}
