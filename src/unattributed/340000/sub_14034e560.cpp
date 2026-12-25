// name: GetBaseActorValue_Execute  // src: EXE (script command table entry 142084120 "GetBaseActorValue": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetBaseActorValueConditionFunction(TESObjectREFR* a, int b, long long c, double* d);  // 140330ad0

extern "C" char sub_14034e560(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned parsedArgs[6];  // parsedArgs[0] receives the actor value index (src: GUESS (low))
    parsedArgs[0] = 0;
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedArgs);  // src: GUESS (low)
    if (result)
        return Script_GetBaseActorValueConditionFunction(apRefObject, parsedArgs[0], 0, afReturnValue);  // src: GUESS (low)
    return result;
}
