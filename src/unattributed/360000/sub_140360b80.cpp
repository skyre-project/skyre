// name: IsLimbGone_Execute  // src: EXE (script command table entry 1420866a0 "IsLimbGone": its execute function)
// sub_140360b80: zero-init out-param, dispatch via sub_140344ca0, then forward to sub_140338b80 on success.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsLimbGone_Condition(TESObjectREFR* actor, int a2, int a3, unsigned long long* result);  // 140338b80

extern "C" char sub_140360b80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned value[6];  // out-param filled by sub_140344ca0 (src: GUESS (low))
    value[0] = 0;
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, value);  // src: GUESS (medium)
    if (ok)
        return IsLimbGone_Condition(apRefObject, value[0], 0, (unsigned long long*)afReturnValue);  // src: GUESS (low)
    return ok;
}
