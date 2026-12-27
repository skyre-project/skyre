// name: GetVATSBackTargetVisible_Execute  // src: EXE (script command table entry 142088e50 "GetVATSBackTargetVisible": its execute function)
// sub_1403652e0: zero-init a 64-bit out slot, call sub_140344ca0; on success forward slot to sub_140339e10.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetVATSBackTargetVisibleConditionFunction(TESObjectREFR* a3, long long v, int zero, double* a7);  // 140339e10

extern "C" char sub_1403652e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outSlot = 0;  // src: GUESS (medium) out slot filled by sub_140344ca0
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &outSlot);  // src: GUESS (high)
    if (!ok)
        return ok;  // src: GUESS (low)
    return Script_GetVATSBackTargetVisibleConditionFunction(apRefObject, outSlot, 0, afReturnValue);
}
