// name: GetPairedAnimation_Execute  // src: EXE (script command table entry 142084c60 "GetPairedAnimation": its execute function)
// sub_140356db0: forwards a3 with zero flags and a7 to sub_1403381b0, then returns true.
// Known callee name: PairedAnimation_QueryProgress (sub_1403381b0).
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
extern "C" void Script_GetPairedAnimationConditionFunction(Actor* query_target /* src: GUESS (low) */, int flags_a /* src: GUESS (low) */, int flags_b /* src: GUESS (low) */, void* position_out /* src: GUESS (low) */);  // 1403381b0

extern "C" char sub_140356db0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* position /* src: GUESS (low) */) {
    // Zero flags are passed through; the query result is ignored and success is always reported.
    Script_GetPairedAnimationConditionFunction((Actor*)target, 0, 0, position);
    return 1;
}
