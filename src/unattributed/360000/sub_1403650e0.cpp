// name: GetVATSBackAreaFree_Execute  // src: EXE (script command table entry 142088c20 "GetVATSBackAreaFree": its execute function)
// sub_1403650e0: forwards to sub_140344ca0 with a stack out-slot; on success tail-calls sub_140339c10.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetVATSBackAreaFree_Condition(TESObjectREFR* a, long long b, unsigned c, double* d);  // 140339c10

extern "C" char sub_1403650e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outVals[1];  // src: GUESS (medium) out-slot filled by the callee
    outVals[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outVals);  // src: GUESS (low)
    if (!ok)
        return ok;
    return GetVATSBackAreaFree_Condition(apRefObject, outVals[0], 0, afReturnValue);  // src: GUESS (low)
}
