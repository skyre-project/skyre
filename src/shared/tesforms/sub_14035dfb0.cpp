// name: PreloadMagicEffect_Execute  // src: EXE (script command table entry 142085980 "PreloadMagicEffect": its execute function)
// sub_14035dfb0: zero-init local, forward 8 args to sub_140344ca0, return (result != 0)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_14035dfb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots varargSlot;  // src: GUESS (low) zeroed extra vararg passed to ParseParameters
    varargSlot.slot[0] = 0;
    return Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, varargSlot.slot) != 0;
}
