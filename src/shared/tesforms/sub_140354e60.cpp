// name: GetInWorldspace_Execute  // src: EXE (script command table entry 142084b70 "GetInWorldspace": its execute function)
// sub_140354e60: zero a 64-bit out-slot, call sub_140344ca0 to fill it, and on success forward slot[0] to sub_140333580.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectREFR;
struct TESWorldSpace;
extern "C" char Script_GetInWorldspaceConditionFunction(TESObjectREFR* a, TESWorldSpace* b, void*, void* d);  // 140333580: Script_GetInWorldspaceConditionFunction

extern "C" char sub_140354e60(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return Script_GetInWorldspaceConditionFunction(apRefObject, (TESWorldSpace*)value, 0, afReturnValue); });
}
