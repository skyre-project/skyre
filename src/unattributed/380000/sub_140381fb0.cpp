// name: ResetAmiiboUsage_Execute  // src: EXE (script command table entry 142095c40 "ResetAmiiboUsage": its execute function)
// sub_140381fb0: zero-init local, forward 8 args to sub_140344ca0, return (result != 0).
// sub_140344ca0 is Script::ParseParameters; the trailing argument is the zeroed scratch buffer.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" bool sub_140381fb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (high) */, int* auiOffset /* name src: FO4_PDB */) {
    int extra = 0;  // src: GUESS (low) zero-init vararg slot passed to the callee
    return Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &extra) != 0;
}
