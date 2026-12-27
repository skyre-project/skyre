// name: GetVATSFrontTargetVisible_Execute  // src: EXE (script command table entry 142088ea0 "GetVATSFrontTargetVisible": its execute function)
// sub_140365260: forwards to sub_140344ca0 with a zeroed out-slot; on success, calls sub_140339e90 with that slot.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetVATSFrontTargetVisibleConditionFunction(TESObjectREFR*, long long, int, double*);  // 140339e90

// Script_GetVATSFrontTargetVisibleCondition wrapper; parameter roles are guesses from the call sites.
extern "C" char sub_140365260(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outSlot[1];  // src: GUESS (medium) out-slot filled by ParseParameters
    outSlot[0] = 0;
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (medium) ParseParameters success flag
    if (!result)
        return result;
    return Script_GetVATSFrontTargetVisibleConditionFunction(apRefObject, outSlot[0], 0, afReturnValue);
}
