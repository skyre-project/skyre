// name: GetLocAliasRefTypeDeadCount_Execute  // src: EXE (script command table entry 14208a610 "GetLocAliasRefTypeDeadCount": its execute function)
// sub_140367180: probe via sub_140344ca0 for an out-value, then forward to sub_14033be40 on success.
#include "types/BGSLocationRefType.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetLocAliasRefTypeDeadCount_Condition(TESObjectREFR* a1, unsigned v, long long w, double* outValue);  // 14033be40

extern "C" char sub_140367180(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */ /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned uialiasID /* name src: FO4_PDB */ = 0xFFFFFFFF;  // name was: outValue (GUESS medium) out-value probed by ParseParameters
    BGSLocationRefType* /* src: FO4_PDB */ preftype /* name src: FO4_PDB */ = 0;  // name was: outWide (GUESS low) second out-value
    // sub_14033be40 is BGSLocation::GetLocationValue; only called when the probe succeeds
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &uialiasID, &preftype))
        return GetLocAliasRefTypeDeadCount_Condition(apRefObject, uialiasID, (long long)preftype, afReturnValue);
    return 0;
}
