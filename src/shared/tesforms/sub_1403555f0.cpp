// name: IsInList_Execute  // src: EXE (script command table entry 142085ed0 "IsInList": its execute function)
// sub_1403555f0: call sub_140344ca0 with a local out-slot; if it returns true, forward v10[0] to sub_1403368a0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct BGSListForm;
struct TESObjectREFR;
extern "C" char IsInList_Condition(TESObjectREFR* self, BGSListForm* a2, void* unused, void* result);  // 1403368a0

extern "C" char sub_1403555f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return IsInList_Condition(apRefObject, (BGSListForm*)value, 0, afReturnValue); });
}
