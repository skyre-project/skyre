// name: GetDetected_Execute  // src: EXE (script command table entry 14207f8a0 "GetDetected": its execute function)
// sub_140353cb0: call sub_140344ca0 with a local out-slot; on success forward it to sub_1403315d0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetDetectedConditionFunction(TESForm*, long long, int, long long*);  // 1403315d0

extern "C" char sub_140353cb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long detected = 0;  // src: GUESS (medium) (out-slot filled by ParseParameters)
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &detected);  // src: GUESS (high) (name from its use as the success flag)
    if (!ok)
        return ok;  // src: GUESS (low)
    return Script_GetDetectedConditionFunction(apRefObject, detected, 0, (long long*)afReturnValue);
}
