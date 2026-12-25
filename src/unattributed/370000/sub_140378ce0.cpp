// name: LoadFlashMovie_Execute  // src: EXE (script command table entry 1420910a0 "LoadFlashMovie": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

// Thin wrapper over Script::ParseParameters; supplies a 280-byte scratch buffer.
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_140378ce0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* argA3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char buf[280];  // scratch output buffer for the parser
    return Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, argA3, apContainer, apScript, apScriptLocals, buf) != 0;
}
