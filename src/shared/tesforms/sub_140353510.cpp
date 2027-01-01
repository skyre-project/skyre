// name: GetIsVoiceType_Execute  // src: EXE (script command table entry 142086fb0 "GetIsVoiceType": its execute function)
// sub_140353510: zero out-slot, call sub_140344ca0 to fill it; if true, tail-call sub_140333eb0 with it.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectREFR;

extern "C" char sub_140353510(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long parameter) { return Script::GetIsVoiceTypeConditionFunction(apRefObject, (TESForm*)parameter, 0, (long long*)afReturnValue); });
}
