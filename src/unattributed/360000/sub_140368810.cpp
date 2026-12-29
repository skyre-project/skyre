// name: EffectWasDualCast_Execute  // src: EXE (script command table entry 14208ccd0 "EffectWasDualCast": its execute function)
// sub_140368810: console/script command wrapper of the condition function sub_14033da90 (no null check):
// tail-call sub_14033da90(ref, 0, 0, result) with ref = r8 and result = the 7th argument. A leaf without unwind
// data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov r9,[rsp+0x38]; mov rcx,r8; xor r8d,r8d; xor edx,edx; jmp sub_14033da90
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool EffectWasDualCast_Condition(TESObjectREFR* ref, void* unusedFirst, void* unusedSecond, double* result);  // 14033da90

extern "C" bool sub_140368810(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    return EffectWasDualCast_Condition(ref, 0, 0, result);
}
