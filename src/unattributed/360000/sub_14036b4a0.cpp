// name: HasSameEditorLocAsRefAlias_Execute  // src: EXE (script command table entry 142082320 "HasSameEditorLocAsRefAlias": its execute function)
// sub_14036b4a0: forwards to sub_140344ca0 with out-slots; on success calls sub_14033a8d0(a3, v10, v11, a7).
#include "types/BGSKeyword.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char Script_IsInSameLocAsRefAliasConditionFunction(TESObjectREFR* a3, unsigned v10, long long v11, void* a7);  // 14033a8d0

extern "C" char sub_14036b4a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned uialiasID /* name src: FO4_PDB */ = 0;  // name was: parsedId (GUESS low)
    BGSKeyword* /* src: FO4_PDB */ pfilter /* name src: FO4_PDB */ = 0;  // name was: parsedRef (GUESS low)
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uialiasID, &pfilter);  // src: GUESS (medium)
    if (ok)
        return Script_IsInSameLocAsRefAliasConditionFunction(apRefObject, uialiasID, (long long)pfilter, afReturnValue);
    return ok;  // src: GUESS (low)
}
