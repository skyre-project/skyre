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
extern "C" char GetLocationCleared_Condition(TESObjectREFR* a1, BGSLocation* obj, void* a3, void* outBits);  // 14033bd30: TESForm_GetFlagAsDoubleBits

// body: MUDCRAB (unmapped/support/FreeFunction_366f50.cpp)
extern "C" char sub_140366f50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    void* out = nullptr;  // src: GUESS (low) out-slot filled by ParseParameters
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &out))
        return GetLocationCleared_Condition(apRefObject, (BGSLocation*)out, 0, afReturnValue);
    return 0;
}
