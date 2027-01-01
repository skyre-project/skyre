// name: GetIsID_Execute  // src: EXE (script command table entry 142080110 "GetIsID": its execute function)
// sub_140355460: zero a 3-slot out-record, call sub_140344ca0 to fill it, and on success forward v10[0] to sub_140333dd0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObject;
struct TESObjectREFR;
extern "C" char Script_GetIsIDConditionFunction(TESObjectREFR* a1, TESObject* a2, void* a3, void* a4);  // 140333dd0

extern "C" char sub_140355460(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return Script_GetIsIDConditionFunction(apRefObject, (TESObject*)value, 0, afReturnValue); });
}
