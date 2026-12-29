// name: LocAliasHasKeyword_Execute  // src: EXE (script command table entry 14208a930 "LocAliasHasKeyword": its execute function)
// sub_14036ba30: call sub_140344ca0 with out-slots v10/v11; on success tail-call sub_14033af40.
#include "types/BGSKeyword.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char LocAliasHasKeyword_Condition(TESObjectREFR* a3, unsigned v10, BGSKeyword* keyword, long long* outValue);  // 14033af40

extern "C" char sub_14036ba30(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned uialiasID /* name src: FO4_PDB */ = 0;  // name was: parsedId (GUESS low)
    BGSKeyword* pkeyword /* name src: FO4_PDB */ = 0;  // name was: parsedValue (GUESS low) [retyped parsedValue -> BGSKeyword: GUESS (confidence: low), read off the code]
    // Parse the script arguments; only a successful parse reaches the keyword check.
    bool parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uialiasID, &pkeyword);  // src: GUESS (low)
    if (parsed)
        return LocAliasHasKeyword_Condition(apRefObject, uialiasID, pkeyword, (long long*)afReturnValue);
    return parsed;  // src: GUESS (low)
}
