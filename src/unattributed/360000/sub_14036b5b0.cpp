// name: IsInSameCurrentLocAsRefAlias_Execute  // src: EXE (script command table entry 14208a750 "IsInSameCurrentLocAsRefAlias": its execute function)
// sub_14036b5b0: forwards to sub_140344ca0 with out-slots; if it succeeds, calls sub_14033aad0 with the captured values.
#include "types/BGSKeyword.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char IsInSameCurrentLocAsRefAlias_Condition(TESObjectREFR* a, unsigned int v, long long w, long long* p);  // 14033aad0

extern "C" char sub_14036b5b0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned int uialiasID /* name src: FO4_PDB */ = 0;  // name was: value (GUESS medium)
    BGSKeyword* /* src: FO4_PDB */ pfilter /* name src: FO4_PDB */ = 0;  // name was: wide (GUESS medium)
    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (long long)&uialiasID, (long long)&pfilter);  // src: GUESS (medium)
    if (ok)
        return IsInSameCurrentLocAsRefAlias_Condition(apRefObject, uialiasID, (long long)pfilter, (long long*)afReturnValue);  // likely ScriptFunctions::IsInSameCurrentLocAsRefAlias
    return ok;  // src: GUESS (low)
}
