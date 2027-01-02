// name: GetThreatRatio_Execute  // src: EXE (script command table entry 142087fa0 "GetThreatRatio": its execute function)
// Wrapper: zero v10[0], call sub_140344ca0 with &v10 as vararg; if it succeeds, forward v10[0] to sub_14032fdf0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
// Opaque_14032fdf0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fdf0_ctx;
extern "C" char Script_GetThreatRatioConditionFunction(TESObjectREFR* owner, void* slot, void* flags, void* result);  // 14032fdf0

extern "C" char sub_1403644b0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return Script_GetThreatRatioConditionFunction(apRefObject, (void*)value, 0, afReturnValue); });
}
