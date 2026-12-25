// name: HasBoundWeaponEquipped_Execute  // src: EXE (script command table entry 14208c730 "HasBoundWeaponEquipped": its execute function)
// Wrapper: sub_140344ca0 probe fills v10[0]; on success forwards v10[0] to sub_14033f8f0, else returns false.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14036c770(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* arReturnValue /* name src: FO4_PDB */, int* arOffset /* name src: FO4_PDB */) {
    int probe[6];  // src: GUESS (medium) probe output array
    probe[0] = -1;
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, arOffset, apRefObject, apContainer, apScript, apScriptLocals, probe))
        return Script::HasBoundWeaponEquippedConditionFunction(apRefObject, probe[0], 0, arReturnValue);
    return 0;
}
