// name: GetRelativeAngle_Execute  // src: EXE (script command table entry 14208a110 "GetRelativeAngle": its execute function)
// Conditional dispatch: sub_140344ca0 gate, then sub_1403305c0 on success, else return 1.
// Script::ParseParameters gate (name from known-callee list)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetRelativeAngle_Condition(TESObjectREFR* a, TESObjectREFR* b, char c, void* d);  // 1403305c0

extern "C" char sub_140350440(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arfReturnValue /* name src: FO4_PDB */, unsigned* aruiOffset /* name src: FO4_PDB */) {
    char flag;  // src: GUESS (medium)
    TESObjectREFR* ptargRef /* name src: FO4_PDB */ = 0;  // name was: value (GUESS medium) [retyped value -> TESObjectREFR: GUESS (confidence: low), read off the code]
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, aruiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &ptargRef, &flag))
        return GetRelativeAngle_Condition(apRefObject, ptargRef, flag, arfReturnValue);
    return 1;
}
