// name: IsFleeing_Execute  // src: EXE (script command table entry 142085160 "IsFleeing": its execute function)
// sub_14036a130: console/script command wrapper of the condition function sub_14033eee0: no reference (r8) -> return
// false; else tail-call sub_14033eee0(ref, 0, 0, result) with result = the 7th argument. A leaf without unwind data
// (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,r8; test r8,r8; je L; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_14033eee0
//   L: xor al,al; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool Script_IsFleeingConditionFunction(TESObjectREFR* ref, void* a2, void* a3, double* result);  // 14033eee0

extern "C" bool sub_14036a130(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    if (!ref)
        return false;
    return Script_IsFleeingConditionFunction(ref, 0, 0, result);
}
