// name: WornApparelHasKeywordCount_Execute  // src: EXE (script command table entry 14208cc30 "WornApparelHasKeywordCount": its execute function)
// sub_140353e50: forwards to sub_140344ca0 with a local out-slot; if it succeeds, tail-calls sub_1403319e0(handle, outSlot[0], 0, outResult).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectREFR;

extern "C" char sub_140353e50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return Script::WornApparelHasKeywordCountConditionFunction(apRefObject, (BGSKeyword*)value, 0, (unsigned long long*)afReturnValue); });
}
