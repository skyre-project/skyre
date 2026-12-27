// name: GetVATSRightAreaFree_Execute  // src: EXE (script command table entry 142088b80 "GetVATSRightAreaFree": its execute function)
// sub_140364f60: call sub_140344ca0 with a local out-slot; if it succeeds, forward to sub_140339b10.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetVATSRightAreaFreeConditionFunction(TESObjectREFR* a1, long long a2, long long a3, double* a4);  // 140339b10

extern "C" char sub_140364f60(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parsedValue[1];  // out-slot filled by Script::ParseParameters  // src: GUESS (medium)
    parsedValue[0] = 0;
    char success = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedValue);  // src: GUESS (medium)
    if (!success)
        return success;
    return Script_GetVATSRightAreaFreeConditionFunction(apRefObject, parsedValue[0], 0, afReturnValue);  // src: GUESS (low)
}
