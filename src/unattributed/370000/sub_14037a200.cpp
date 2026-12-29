// name: SetDebugQuest_Execute  // src: EXE (script command table entry 142092bd0 "SetDebugQuest": its execute function)
// sub_14037a200: forwards to sub_140344ca0 with three out-pointer varargs; returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14037a200(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    s64 pquest /* name src: FO4_PDB */ = 0;  // name was: v9 (GUESS low)
    int stageFlag = 0;  // src: GUESS (low)
    int resultFlag = 0;  // src: GUESS (low)
    // out-pointers are filled by the callee's parse step
    Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pquest, &resultFlag, &stageFlag);
    return 1;
}
