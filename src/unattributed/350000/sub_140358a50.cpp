// name: GetWeaponAnimType_Execute  // src: EXE (script command table entry 142080c50 "GetWeaponAnimType": its execute function)
// sub_140358a50: console/script command wrapper of the condition function sub_140334ff0: no reference (r8) -> return
// true; else tail-call sub_140334ff0(ref, 0, 0, result) with result = the 7th argument. A leaf without unwind data (not
// in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form A):
//   mov rax,r8; test r8,r8; je L; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_140334ff0
//   L: mov al,1; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" bool Script_GetWeaponAnimTypeConditionFunction(TESForm* ref, void* a2, void* a3, double* result);  // 140334ff0

extern "C" bool sub_140358a50(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
        // callee sub_140334ff0 is Actor::GetEquippedWeaponStat (known name, comment only)
    if (ref) {
        return Script_GetWeaponAnimTypeConditionFunction(ref, 0, 0, result);
    }
    return true;
}
