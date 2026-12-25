// name: IsIdlePlaying_Execute  // src: EXE (script command table entry 142080d90 "IsIdlePlaying": its execute function)
// sub_140358b70: console/script command wrapper of the condition function sub_1403354d0: no reference (r8) -> return
// true; else tail-call sub_1403354d0(ref, 0, 0, result) with result = the 7th argument. A leaf without unwind data (not
// in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22, cmdthunks.py form A):
//   mov rax,r8; test r8,r8; je L; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_1403354d0
//   L: mov al,1; ret
// sub_1403354d0 is known as GetIdlePlaybackValue (comment only).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
// Opaque_1403354d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403354d0_arg3;
// Opaque_1403354d0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403354d0_arg2;
extern "C" bool IsIdlePlaying_Condition(TESObjectREFR* ref, Opaque_1403354d0_arg2* a2, Opaque_1403354d0_arg3* a3, double* result);

extern "C" bool sub_140358b70(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)((void*)scriptData);
    (void)((void*)container);
    (void)((void*)script);
    (void)((void*)locals);
    if (!ref)
        return true;
    return IsIdlePlaying_Condition(ref, 0, 0, result);
}
