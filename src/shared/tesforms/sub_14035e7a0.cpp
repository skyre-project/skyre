// name: SetNoAvoidance_Execute  // src: EXE (script command table entry 142085700 "SetNoAvoidance": its execute function)
// sub_14035e7a0: forwards to sub_140344ca0 with a local out-slot; on success stores (out!=0) to DAT_143337a08 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char DAT_143337a08;

extern "C" char sub_14035e7a0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* arg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    unsigned outFlag = 0;  // src: GUESS (medium)
    // Script::ParseParameters writes the flag through the trailing vararg slot.
    char ok = Script_ParseParameters(self, (char*)data, off, extra3, extra4, script, ctx, &outFlag);  // src: GUESS (medium)
    if (ok) {
        g_SetNoAvoidance_Execute_flag = outFlag != 0;
        return 1;
    }
    return ok;  // src: GUESS (low)
}
