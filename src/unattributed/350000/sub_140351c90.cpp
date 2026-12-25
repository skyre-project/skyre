// name: SpellHasKeyword_Execute  // src: EXE (script command table entry 14208a4d0 "SpellHasKeyword": its execute function)
// sub_140351c90: if sub_140344ca0 succeeds, forward (a3, v10, v11, a7) to sub_140337300; else return 0
#include "types/BGSKeyword.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char Script_CurrentSpellHasKeywordConditionFunction(TESObjectREFR* a3, int v10, BGSKeyword* v11, long long* a7);  // 140337300

extern "C" char sub_140351c90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int uiCastingSource /* name src: FO4_PDB */ = -1;  // name was: formIndex (GUESS low)
    BGSKeyword* pkeyword /* name src: FO4_PDB */ = 0;  // name was: formValue (GUESS low) [retyped formValue -> BGSKeyword: GUESS (confidence: low), read off the code]
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uiCastingSource, &pkeyword))
        return Script_CurrentSpellHasKeywordConditionFunction(apRefObject, uiCastingSource, pkeyword, (long long*)afReturnValue);
    return 0;
}
