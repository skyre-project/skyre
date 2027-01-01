// name: GetHasNote_Execute  // src: EXE (script command table entry 1420861a0 "GetHasNote": its execute function)
// sub_140360590: call sub_140344ca0 with a local out-slot; on success tail-forward v10[0] to sub_140338ab0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectREFR;
extern "C" char GetHasNote_Condition(TESObjectREFR* a, long long b, long long c, void* d);  // 140338ab0

extern "C" char sub_140360590(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* out /* src: GUESS (medium) */, unsigned* off /* src: GUESS (high) */) {
    return script::ExecuteCondition(self, data, owner, secondRef, scriptObj, locals, off,
                                    [&](long long value) { return GetHasNote_Condition(owner, value, 0, out); });
}
