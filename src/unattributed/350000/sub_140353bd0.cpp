// name: SameSex_Execute  // src: EXE (script command table entry 14207f850 "SameSex": its execute function)
// sub_140353bd0: zero-init out-slot, call sub_140344ca0 with it; on success forward to sub_140331220.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char SameSex_Condition(TESObjectREFR* a, long long b, int c, long long* d);  // 140331220

extern "C" char sub_140353bd0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* outResult /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    long long parsed[1];  // src: GUESS (medium) out-slot, parsed[0] is the value
    char ok;  // src: GUESS (high) bool result of ParseParameters
    parsed[0] = 0;
    ok = Script_ParseParameters(self, (char*)data, off, owner, secondRef, scriptObj, locals, parsed);  // src: GUESS (low)
    if (!ok)
        return ok;
    return SameSex_Condition(owner, parsed[0], 0, (long long*)outResult);  // src: GUESS (low)
}
