// name: GetActorValue_Execute  // src: EXE (script command table entry 14207eef0 "GetActorValue": its execute function)
// sub_14034e3e0: calls sub_140344ca0 to fetch an int out-value; on success forwards it to sub_1403308c0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetActorValueConditionFunction(TESObjectREFR* a1, long long a2, int a3, double* a4);  // 1403308c0

// body: MUDCRAB (unmapped/support/FreeFunction_3550e0.cpp)
extern "C" char sub_14034e3e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int index = 0;
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &index))
        return 0;
    return Script_GetActorValueConditionFunction(apRefObject, index, 0, afReturnValue);
}
