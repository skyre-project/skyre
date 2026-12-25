// name: GetActorValue_Execute  // src: EXE (script command table entry 14207eef0 "GetActorValue": its execute function)
// sub_14034e3e0: calls sub_140344ca0 to fetch an int out-value; on success forwards it to sub_1403308c0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetActorValueConditionFunction(Actor* a, int b, int c, double* d);  // 1403308c0

extern "C" char sub_14034e3e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int paramValue = 0;  // src: GUESS (medium) out-value filled by Script::ParseParameters
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &paramValue);  // src: GUESS (low)
    if (ok)
        return Script_GetActorValueConditionFunction((Actor*)apRefObject, paramValue, 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
