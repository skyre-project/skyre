// name: GetIsCreatureType_Execute  // src: EXE (script command table entry 142087320 "GetIsCreatureType": its execute function)
// sub_1403550e0: forwards to sub_140344ca0 with a local int out-slot; on success calls sub_140333830 with that slot.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsCreatureTypeConditionFunction(TESObjectREFR* a1, int a2, int a3, long long* a4);  // 140333830

extern "C" char sub_1403550e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char result;
    int v10[6];
    v10[0] = 0;
    result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, v10);
    if (result)
        return Script_GetIsCreatureTypeConditionFunction(apRefObject, v10[0], 0, (long long*)afReturnValue);
    return result;
}
