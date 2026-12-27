// name: IsCombatTarget_Execute  // src: EXE (script command table entry 142088ae0 "IsCombatTarget": its execute function)
// sub_140364ee0: forwards 8 args to sub_140344ca0 with a local out-slot; on success tail-calls sub_140339a80(a3, out, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_IsCombatTargetConditionFunction(TESObjectREFR* a, long long b, int c, unsigned long long* d);  // 140339a80

extern "C" char sub_140364ee0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long scriptOut[1];  // src: GUESS (medium) out-slot filled by the parser
    scriptOut[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, scriptOut);  // src: GUESS (medium)
    if (!ok)
        return ok;
    return Script_IsCombatTargetConditionFunction(apRefObject, scriptOut[0], 0, (unsigned long long*)afReturnValue);  // src: GUESS (low)
}
