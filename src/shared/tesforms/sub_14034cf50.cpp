// name: GetDistance_Execute  // src: EXE (script command table entry 14207eae0 "GetDistance": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectREFR;

// Parses the script parameter block, then forwards the first parsed value to sub_140330290 on success.
extern "C" char sub_14034cf50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return Script::GetDistanceConditionFunction(apRefObject, (TESObjectREFR*)value, 0, afReturnValue); });
}
