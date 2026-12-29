// name: IsLeftUp_Execute  // src: EXE (script command table entry 1420843a0 "IsLeftUp": its execute function)
// sub_140358990: console/script command wrapper of the condition function sub_140334d50: no reference (r8) -> return
// true; else tail-call sub_140334d50(ref, 0, 0, result) with result = the 7th argument. A leaf without unwind data (not
// in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form A):
//   mov rax,r8; test r8,r8; je L; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_140334d50
//   L: mov al,1; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
// Opaque_140334d50_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334d50_unusedA3;
// Opaque_140334d50_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334d50_unusedA2;
extern "C" bool Script_IsLeftUpConditionFunction(TESObjectREFR* ref, Opaque_140334d50_unusedA2* unusedA2, Opaque_140334d50_unusedA3* unusedA3, double* result);

extern "C" bool sub_140358990(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    if (ref)
        return Script_IsLeftUpConditionFunction(ref, 0, 0, result);
    return true;
}
