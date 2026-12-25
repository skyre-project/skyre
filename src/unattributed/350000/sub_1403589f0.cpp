// name: GetKnockStateEnum_Execute  // src: EXE (script command table entry 14208cd20 "GetKnockStateEnum": its execute function)
// sub_1403589f0: console/script command wrapper of the condition function sub_140334ee0: no reference (r8) -> return
// true; else tail-call sub_140334ee0(ref, 0, 0, result) with result = the 7th argument. A leaf without unwind data (not
// in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form A):
//   mov rax,r8; test r8,r8; je L; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_140334ee0
//   L: mov al,1; ret
// sub_140334ee0 is TESObjectREFR::GetKnockState (known name, comment only).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool Script_GetKnockStateEnumConditionFunction(TESForm* ref /* src: GUESS (medium) */, void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */);  // 140334ee0

extern "C" bool sub_1403589f0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    if (!ref)
        return true;
    return Script_GetKnockStateEnumConditionFunction(ref, 0, 0, result);
}
