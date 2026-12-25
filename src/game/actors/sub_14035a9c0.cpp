// name: IsSwimming_Execute  // src: EXE (script command table entry 142082460 "IsSwimming": its execute function)
// sub_14035a9c0: console/script command wrapper of the condition function sub_1403367a0: no reference (r8) -> return
// false (rax = r8 = 0); else tail-call sub_1403367a0(ref, 0, 0, result) with result = the 7th argument. A leaf without
// unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form B):
//   mov rax,r8; test r8,r8; jne L; ret; L: mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_1403367a0
// Script_IsSwimmingConditionFunction is the known name of sub_1403367a0 (comment only).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool Script_IsSwimmingConditionFunction(TESObjectREFR* ref /* src: GUESS (medium) */, void* a2, void* a3, double* result /* src: GUESS (medium) */);  // 1403367a0

extern "C" bool sub_14035a9c0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    if (!ref)
        return false;
    return Script_IsSwimmingConditionFunction(ref, 0, 0, result);
}
