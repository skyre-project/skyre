// name: GetVATSRightTargetVisible_Execute  // src: EXE (script command table entry 142088db0 "GetVATSRightTargetVisible": its execute function)
// sub_140365160: forwards to sub_140344ca0 with a zeroed out-slot; on success calls sub_140339d10 with that slot.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetVATSRightTargetVisibleConditionFunction(TESObjectREFR* a1, long long a2, unsigned a3, double* a4);  // 140339d10

extern "C" char sub_140365160(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outSlot[1];  // src: GUESS (medium) (zeroed slot passed to parser as out-param)
    outSlot[0] = 0;
    // parser fills outSlot[0] on success; its value is the input to the condition function
    char parseOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (low)
    if (!parseOk)
        return parseOk;
    return Script_GetVATSRightTargetVisibleConditionFunction(apRefObject, outSlot[0], 0, afReturnValue);  // src: GUESS (low)
}
