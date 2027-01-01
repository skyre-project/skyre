// name: Exists_Execute  // src: EXE (script command table entry 142086bf0 "Exists": its execute function)
// Parse into a local out-slot first, then forward to sub_140339080 only if parsing succeeded.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "script_execute.h"
struct TESObjectREFR;

extern "C" bool Exists_Condition(TESObjectREFR* reference, TESObjectREFR* a2, void* param2, void* out);  // 140339080

extern "C" char sub_140361b90(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* outPtr /* src: GUESS (low) */, int* off /* src: GUESS (low) */) {
    return script::ExecuteCondition(self, data, owner, secondRef, scriptObj, script, off,
                                    [&](long long value) { return Exists_Condition(owner, (TESObjectREFR*)value, 0, outPtr); });
}
