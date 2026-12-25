// name: GetEquipped_Execute  // src: EXE (script command table entry 142082370 "GetEquipped": its execute function)
// sub_14035a6a0: forward to sub_140344ca0; on success tail-call sub_140336600 with the out-value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14035a6a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESForm* outVals[3];  // src: GUESS (medium) (first slot is the parsed form)
    outVals[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outVals);  // src: GUESS (medium)
    if (ok)
        return Script::GetEquippedConditionFunction(apRefObject, outVals[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
