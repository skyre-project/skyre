// name: IsPlayerInRegion_Execute  // src: EXE (script command table entry 142080f20 "IsPlayerInRegion": its execute function)
// Forward the parsed value only when parameter parsing succeeds.
#include "types/TESRegion.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsPlayerInRegion_Condition(TESObjectREFR* a1, TESRegion* target, long long a3, double* found);  // 14033fe50

// Parses script parameters; on success forwards the parsed value to sub_14033fe50.
extern "C" char sub_14036a470(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESRegion* parsedValue[1];  // src: GUESS (medium) [retyped parsedValue -> TESRegion: GUESS (confidence: low), read off the code]
    parsedValue[0] = 0;
    bool result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedValue);
    if (!result)
        return result;
    return IsPlayerInRegion_Condition(apRefObject, parsedValue[0], 0, afReturnValue);
}
