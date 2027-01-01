// name: GetDeadCount_Execute  // src: EXE (script command table entry 1420804d0 "GetDeadCount": its execute function)
// sub_140355c60: calls sub_140344ca0 with a stack temp; on success forwards v10[0] to sub_140334490.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESNPC;
struct TESObjectREFR;
extern "C" char GetDeadCount_Condition(TESObjectREFR* a, TESNPC* b, long long c, void* d);  // 140334490

extern "C" char sub_140355c60(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return GetDeadCount_Condition(apRefObject, (TESNPC*)value, 0, afReturnValue); });
}
