// name: GetInCell_Execute  // src: EXE (script command table entry 14207ff80 "GetInCell": its execute function)
// sub_140354d50: call sub_140344ca0 with a stack-local out-slot; on success tail-call sub_1403334e0(a3, slot, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" char Script_GetInCellConditionFunction(TESObjectREFR* a, TESObjectCELL* b, TESObjectREFR*, void* d);  // 1403334e0

extern "C" char sub_140354d50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return Script_GetInCellConditionFunction(apRefObject, (TESObjectCELL*)value, 0, afReturnValue); });
}
