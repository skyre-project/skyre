// name: GetOpenState_Execute  // src: EXE (script command table entry 142081ba0 "GetOpenState": its execute function)
// sub_1403593f0: console / script function handler GetOpenState (a ghost start: referenced only from the script
// function table, missing from the Ghidra list). Retail bytes (capstone):
//   mov rax,r8; test r8,r8; je +0x1a; mov r9,[rsp+0x38]; xor r8d,r8d; xor edx,edx; mov rcx,rax; jmp sub_140336170
//   +0x1a: mov al,1; ret
// i.e. with a reference: tail call of the condition function GetOpenState(thisObj, 0, 0, result), else true.
// sub_140336170 = ObjectReference_GetOpenState (known name, comment only).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
extern "C" char GetOpenState_Condition(TESObjectREFR* objRef /* src: GUESS (medium) */, long long a2, long long a3, double* result /* src: GUESS (medium) */);  // 140336170

extern "C" char sub_1403593f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* thisObj /* src: GUESS (high) */, TESObjectREFR* containingObj /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* result /* src: GUESS (medium) */, unsigned* opcodeOffset /* src: GUESS (medium) */) {
    // No reference in scope: the condition is trivially true.
    if (thisObj)
        return GetOpenState_Condition(thisObj, 0, 0, result);
    return 1;
}
