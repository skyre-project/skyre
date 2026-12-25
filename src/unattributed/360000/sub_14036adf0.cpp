// name: HasKeyword_Execute  // src: EXE (script command table entry 142089990 "HasKeyword": its execute function)
// sub_14036adf0: calls sub_140344ca0 with a local out-slot; on success forwards v10[0] to sub_14033a010.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14036adf0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    BGSKeyword* parsed[3];  // src: GUESS (low) out-slot filled by the parser [retyped parsed -> BGSKeyword: GUESS (confidence: low), read off the code]
    parsed[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsed[0]);  // src: GUESS (medium)
    if (ok)
        return Script::HasKeywordConditionFunction(apRefObject, parsed[0], 0, (unsigned long long*)afReturnValue);
    return ok;  // src: GUESS (low)
}
