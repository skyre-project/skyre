// name: IsWarningAbout_Execute  // src: EXE (script command table entry 142083c70 "IsWarningAbout": its execute function)
// sub_14036c570: calls sub_140344ca0 with a local out-slot; on success forwards to sub_14033f0e0(a3,0,0,a7), else returns 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct TESObjectREFR;
// Opaque_14033f0e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f0e0_a3;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsWarningAbout_Condition(TESObjectREFR* self, char* key, Opaque_14033f0e0_a3* a3, double* outValue);

extern "C" char sub_14036c570(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    s64 parsedValue = 0;  // src: GUESS (low) out-slot passed as first variadic arg
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue))
        return IsWarningAbout_Condition(apRefObject, 0, 0, afReturnValue);
    return 0;
}
