// name: SetQuestAliasLogging_Execute  // src: EXE (script command table entry 142092c20 "SetQuestAliasLogging": its execute function)
// Thunk: forwards its arguments to Script::ParseParameters (sub_140344ca0) with two extra stack varargs (a zeroed qword and dword), returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

extern "C" bool sub_14037a270(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedInt /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    s64 pquest /* name src: FO4_PDB */ = 0;  // zeroed vararg slot passed to ParseParameters
    unsigned extraDword = 0;  // zeroed vararg slot passed to ParseParameters (src: GUESS (low))
    Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pquest, &extraDword);  // src: GUESS (low)
    return true;
}
