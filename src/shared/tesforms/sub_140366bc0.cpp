// name: IsSceneActionComplete_Execute  // src: EXE (script command table entry 142089670 "IsSceneActionComplete": its execute function)
// Returns sub_14033b8b0(ctx, parsedValue, parsedFlags, outValue) if the parse succeeds, else 0.
#include "types/BGSScene.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct BGSScene;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char IsSceneActionComplete_Condition(TESObjectREFR*, BGSScene*, unsigned long long, void*);  // 14033b8b0

extern "C" char sub_140366bc0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    BGSScene* parsedValue = 0;  // src: GUESS (low) [retyped parsedValue -> BGSScene: GUESS (confidence: low), read off the code]
    unsigned parsedFlags = 0;  // src: GUESS (low)
    // Parse first; only convert the value when the parse succeeds.
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &parsedValue, &parsedFlags))
        return IsSceneActionComplete_Condition(apRefObject, parsedValue, parsedFlags, afReturnValue);
    return 0;
}
