// name: GetLocationCleared_Execute  // src: EXE (script command table entry 1420838b0 "GetLocationCleared": its execute function)
// sub_140366f50: calls sub_140344ca0 with a local out-slot; on success forwards v10[0] to sub_14033bd30.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct BGSLocation;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0: Script::ParseParameters
extern "C" char GetLocationCleared_Condition(TESObjectREFR* a1, BGSLocation* a2, void* a3, void* a4);  // 14033bd30: TESForm_GetFlagAsDoubleBits

extern "C" char sub_140366f50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsed[3];  // src: GUESS (low) out-slot filled by ParseParameters
    parsed[0] = 0;
    // parsed[0] receives the parsed value; only forwarded when parsing succeeds
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed))
        return GetLocationCleared_Condition(apRefObject, (BGSLocation*)parsed[0], 0, afReturnValue);
    else
        return 0;
}
