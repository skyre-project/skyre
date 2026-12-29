// name: GetInContainer_Execute  // src: EXE (script command table entry 14208ad90 "GetInContainer": its execute function)
// sub_140366dd0: zero-init local, call sub_140344ca0 with &local; on success forward local to sub_14033bb80.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInContainer_Condition(TESObjectREFR* self, TESObjectREFR* v, void* z, void* result);  // 14033bb80

extern "C" char sub_140366dd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsedValue = 0;  // src: GUESS (medium) out-param of ParseParameters
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue))
        return GetInContainer_Condition(apRefObject, (TESObjectREFR*)parsedValue, 0, afReturnValue);
    return 0;
}
