// name: GetCurrentAIPackage_Execute  // src: EXE (script command table entry 142080cf0 "GetCurrentAIPackage": its execute function)
// sub_140358b10: console/script command wrapper of the condition function sub_140335150: no reference (r8) -> return
// true; else tail-call sub_140335150(ref, 0, 0, result) with result = the 7th argument. A leaf without unwind data (not
// in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form A):
//   mov rax,r8; test r8,r8; je L; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_140335150
//   L: mov al,1; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool Script_GetCurrentAIPackageConditionFunction(TESForm* ref /* src: GUESS (medium) */, void* scriptData /* src: GUESS (low) */, void* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */);  // 140335150

extern "C" bool sub_140358b10(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (high) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* result /* src: GUESS (high) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    if (!ref)
        return true;
    return Script_GetCurrentAIPackageConditionFunction(ref, 0, 0, result);
}
