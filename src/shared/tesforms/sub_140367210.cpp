// name: GetLocAliasRefTypeAliveCount_Execute  // src: EXE (script command table entry 14208a660 "GetLocAliasRefTypeAliveCount": its execute function)
// sub_140367210: probe via sub_140344ca0 into local out-slots; on success forward to sub_14033bf00, else return 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocationRefType.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetLocAliasRefTypeAliveCount_Condition(TESObjectREFR* a3, unsigned lookupKey, BGSLocationRefType* searchKey, double* outValue);  // 14033bf00

extern "C" char sub_140367210(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned uialiasID /* name src: FO4_PDB */ = 0xFFFFFFFF;  // name was: outValue (GUESS low) filled by the probe
    BGSLocationRefType* preftype /* name src: FO4_PDB */ = 0;  // name was: outPtr (GUESS low) filled by the probe
    // probe fills outValue/outPtr; a false return means nothing to forward
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (void*)&uialiasID, (void*)&preftype))
        return GetLocAliasRefTypeAliveCount_Condition(apRefObject, uialiasID, preftype, afReturnValue);
    return 0;
}
