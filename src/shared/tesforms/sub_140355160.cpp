// name: GetIsSex_Execute  // src: EXE (script command table entry 142080070 "GetIsSex": its execute function)
// sub_140355160: forwards to sub_140344ca0 and, on success, tail-calls sub_140333890 with the out-int.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsSexConditionFunction(TESObjectREFR* a, int b, void* c, void* d);  // 140333890

extern "C" char sub_140355160(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* scriptRef /* src: GUESS (low) */, ScriptLocals* ctxArg /* src: GUESS (low) */, double* outArg /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    int outInt[2];  // out-param filled by ParseParameters; outInt[0] is passed on (src: GUESS (low))
    char ok = Script_ParseParameters(self, (char*)data, offset, owner, extra, scriptRef, ctxArg, outInt);  // src: GUESS (medium)
    if (ok)
        return Script_GetIsSexConditionFunction(owner, outInt[0], 0, outArg);  // src: GUESS (low)
    return ok;  // src: GUESS (low)
}
