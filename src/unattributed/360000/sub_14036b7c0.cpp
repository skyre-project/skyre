// name: GetKeywordDataForLocation_Execute  // src: EXE (script command table entry 14208a7f0 "GetKeywordDataForLocation": its execute function)
// sub_14036b7c0: forwards to sub_140344ca0 with two out-slots; on success calls sub_14033ae20 with the result.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include "types/Actor.h"
#include <windows.h>
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" bool GetKeywordDataForLocation_Condition(TESObjectREFR* a, long long b, long long c, double* d);  // 14033ae20

extern "C" char sub_14036b7c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* offset /* src: GUESS (medium) (cast to unsigned* and passed as the out offset) */) {
    TESFaction* /* src: FO4_PDB */ pFaction /* name src: FO4_PDB */ = 0;  // name was: outValue (GUESS low) (first out-slot filled by ParseParameters)
    long long outTmp = 0;  // src: GUESS (low) (second out-slot filled by ParseParameters)
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)offset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pFaction, &outTmp);  // src: GUESS (medium) (bool result of parse)
    if (!ok)
        return ok;  // src: GUESS (low)
    return GetKeywordDataForLocation_Condition(apRefObject, (long long)pFaction, outTmp, afReturnValue);
}
