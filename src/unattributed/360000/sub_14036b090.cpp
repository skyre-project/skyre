// name: LocationHasRefType_Execute  // src: EXE (script command table entry 142089a80 "LocationHasRefType": its execute function)
// sub_14036b090: forwards to sub_140344ca0 and, if it succeeds, calls sub_14033a360 with v10[0].
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_LocationHasRefTypeConditionFunction(TESObjectREFR* a, long long b, int c, long long* d);  // 14033a360

extern "C" char sub_14036b090(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outValue[1];  // src: GUESS (low)
    outValue[0] = 0;
    // Parse first; the parsed value is only used when parsing succeeds.
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValue);
    if (!result)
        return result;
    return Script_LocationHasRefTypeConditionFunction(apRefObject, outValue[0], 0, (long long*)afReturnValue);
}
