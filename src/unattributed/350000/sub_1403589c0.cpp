// name: GetKnockedState_Execute  // src: EXE (script command table entry 142080c00 "GetKnockedState": its execute function)
// sub_1403589c0: console/script command wrapper of the condition function sub_140334e30: no reference (r8) -> return
// true; else tail-call sub_140334e30(ref, 0, 0, result) with result = the 7th argument. A leaf without unwind data (not
// in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form A):
//   mov rax,r8; test r8,r8; je L; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_140334e30
//   L: mov al,1; ret
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
// Opaque_140334e30_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334e30_a3;
// Opaque_140334e30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334e30_a2;
extern "C" bool Script_GetKnockedStateConditionFunction(TESObjectREFR* ref, Opaque_140334e30_a2* ctxA, Opaque_140334e30_a3* ctxB, double* result);

extern "C" bool sub_1403589c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (high) */, TESObjectREFR* container /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* result /* src: GUESS (high) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    if (!ref)
        return true;
    return Script_GetKnockedStateConditionFunction(ref, 0, 0, result);
}
