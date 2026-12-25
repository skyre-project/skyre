// name: LocAliasIsLocation_Execute  // src: EXE (script command table entry 14208a7a0 "LocAliasIsLocation": its execute function)
// sub_14036b630: calls sub_140344ca0 with two out-params (v10,v11); on success forwards them to sub_14033ac60.
#include "types/BGSLocation.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char LocAliasIsLocation_Condition(TESObjectREFR* a, unsigned b, long long c, long long* d);  // 14033ac60

extern "C" char sub_14036b630(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned uialiasID /* name src: FO4_PDB */ = 0;  // name was: locationId (GUESS medium)
    BGSLocation* ploc /* name src: FO4_PDB */ = 0;  // name was: locationForm (GUESS medium) [retyped locationForm -> BGSLocation: GUESS (confidence: low), read off the code]
    // Parse out-params first; only a successful parse yields a location to test.
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uialiasID, &ploc);  // src: GUESS (low)
    if (ok)
        return LocAliasIsLocation_Condition(apRefObject, uialiasID, (long long)ploc, (long long*)afReturnValue);
    return ok;  // src: GUESS (low)
}
