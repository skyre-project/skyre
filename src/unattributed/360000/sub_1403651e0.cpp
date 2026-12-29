// name: GetVATSLeftTargetVisible_Execute  // src: EXE (script command table entry 142088e00 "GetVATSLeftTargetVisible": its execute function)
// Script::ParseAndEvaluateParameter: forwards to Script::ParseParameters with an out-slot; on success tail-calls VATS_LeftTargetVisitor with the slot value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetVATSLeftTargetVisible_Condition(TESObjectREFR* a1, void* a2, void* a3, double* outValue);  // 140339d90

extern "C" char sub_1403651e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long slot[3];  // src: GUESS (medium) out-slot filled by ParseParameters
    slot[0] = 0;
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, slot);
    if (ok)
        return GetVATSLeftTargetVisible_Condition(apRefObject, (void*)slot[0], nullptr, afReturnValue);
    return 0;
}
