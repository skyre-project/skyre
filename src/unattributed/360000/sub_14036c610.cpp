// name: HasSpell_Execute  // src: EXE (script command table entry 142083d10 "HasSpell": its execute function)
// sub_14036c610: probe via sub_140344ca0 into a local slot; on success forward that slot to sub_14033f2a0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasSpell_Condition(TESForm* self, long long target, unsigned spell, double* out);  // 14033f2a0

extern "C" char sub_14036c610(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsedValue = 0;  // src: GUESS (low) result slot filled by the probe
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue))
        return HasSpell_Condition(apRefObject, parsedValue, 0, afReturnValue);
    return 0;
}
