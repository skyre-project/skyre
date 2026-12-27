// name: GetLineOfSight_Execute  // src: EXE (script command table entry 14207f300 "GetLineOfSight": its execute function)
// sub_1403512c0: if sub_140344ca0 succeeds, forward v10[0] to sub_140330ca0, else return false.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0: Script::ParseParameters
extern "C" char GetLineOfSight_Condition(TESObjectREFR* owner /* src: GUESS (low) */, long long parsedValue /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */);  // 140330ca0: Condition_GetLineOfSight

extern "C" char sub_1403512c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parsed[1];  // src: GUESS (medium) parsed[0] receives the result of ParseParameters
    parsed[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed);  // src: GUESS (low)
    if (!ok)
        return ok;
    return GetLineOfSight_Condition(apRefObject, parsed[0], 0, afReturnValue);  // src: GUESS (low)
}
