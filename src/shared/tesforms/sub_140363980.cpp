// name: GetFactionRelation_Execute  // src: EXE (script command table entry 1420876e0 "GetFactionRelation": its execute function)
// sub_140363980: forwards 8 args to sub_140344ca0; if it succeeds and a3 && v10[0], tail-calls sub_1403393a0, else returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" bool Script_GetFactionRelationConditionFunction(TESForm* a, long long b, int c, double* d);  // 1403393a0

// a Script::ParseParameters wrapper (GUESS, medium: forwards to Script::ParseParameters, then post-processes the parsed value)
extern "C" bool sub_140363980(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsedValue[1];  // src: GUESS (medium)
    parsedValue[0] = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedValue);  // src: GUESS (medium)
    if (parsed) {
        if (apRefObject && parsedValue[0])
            return Script_GetFactionRelationConditionFunction(apRefObject, parsedValue[0], 0, afReturnValue);
        return true;
    }
    return parsed;  // src: GUESS (low)
}
