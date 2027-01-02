// name: GetBaseActorValue_Execute  // src: EXE (script command table entry 142084120 "GetBaseActorValue": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetBaseActorValueConditionFunction(TESObjectREFR* a1, long long a2, int a3, double* a4);  // 140330ad0

// body: MUDCRAB (unmapped/support/FreeFunction_3550e0.cpp)
extern "C" char sub_14034e560(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int index = 0;
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &index))
        return 0;
    return Script_GetBaseActorValueConditionFunction(apRefObject, index, 0, afReturnValue);
}
