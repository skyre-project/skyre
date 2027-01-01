// name: LocationHasKeyword_Execute  // src: EXE (script command table entry 142089a30 "LocationHasKeyword": its execute function)
// sub_14036b010: zero-init out-slot, forward to sub_140344ca0; on success tail-call sub_14033a2c0 with the slot value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectREFR;

extern "C" char sub_14036b010(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return Script::LocationHasKeywordConditionFunction(apRefObject, (BGSKeyword*)value, 0, (unsigned long long*)afReturnValue); });
}
