// name: HasShout_Execute  // src: EXE (script command table entry 1420860b0 "HasShout": its execute function)
// sub_14036c690: parse-and-dispatch wrapper; calls sub_140344ca0 then sub_14033f3a0 on success.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasShout_Condition(TESObjectREFR* a, long long b, int c, double* d);  // 14033f3a0

extern "C" char sub_14036c690(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outValue /* src: GUESS (medium) */, int* offset /* src: GUESS (high) */) {
    __int64 parsed[3];  // src: GUESS (low) receives the parsed value
    parsed[0] = 0;
    if (Script_ParseParameters(self, (char*)data, offset, owner, extra, script, ctx, parsed))
        return HasShout_Condition(owner, parsed[0], 0, outValue);
    return 0;
}
