// name: GetMovementSpeed_Execute  // src: EXE (script command table entry 14208ad40 "GetMovementSpeed": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char Script_GetMovementSpeedConditionFunction(Actor* a, long long b, long long c, double* d);  // 14033cfd0

// sub_140368380: forward to sub_140344ca0 (Script::ParseParameters) and, if it succeeds, tail-call sub_14033cfd0 (Actor_GetMovementSpeed) with arg3, 0, 0, out.
extern "C" char sub_140368380(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals))
        return Script_GetMovementSpeedConditionFunction((Actor*)apRefObject, 0, 0, afReturnValue);
    return 0;
}
