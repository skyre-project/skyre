// name: IsGuard_Execute  // src: EXE (script command table entry 1420811a0 "IsGuard": its execute function)
// sub_140359090: console/script command wrapper of the condition function sub_140335600: no reference (r8) -> return
// false (rax = r8 = 0); else tail-call sub_140335600(ref, 0, 0, result) with result = the 7th argument. A leaf without
// unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form B):
//   mov rax,r8; test r8,r8; jne L; ret; L: mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_140335600
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool Script_IsGuardConditionFunction(TESForm* ref, void* a2, void* a3, double* result);  // 140335600

extern "C" bool sub_140359090(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    // no reference: the condition is false, skip the call
    if (!ref)
        return false;
    return Script_IsGuardConditionFunction(ref, 0, 0, result);
}
