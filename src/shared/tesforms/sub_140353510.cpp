// name: GetIsVoiceType_Execute  // src: EXE (script command table entry 142086fb0 "GetIsVoiceType": its execute function)
// sub_140353510: zero out-slot, call sub_140344ca0 to fill it; if true, tail-call sub_140333eb0 with it.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140353510(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots value;  // src: GUESS (medium) (out-slot filled by ParseParameters)
    value.slot[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, value.slot);  // src: GUESS (medium)
    if (parsed)
        return Script::GetIsVoiceTypeConditionFunction(apRefObject, (TESForm*)value.slot[0], 0, (long long*)afReturnValue);
    return parsed;  // src: GUESS (low)
}
