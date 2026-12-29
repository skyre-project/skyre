// name: HasMagicEffectKeyword_Execute  // src: EXE (script command table entry 14208c500 "HasMagicEffectKeyword": its execute function)
// sub_14036ae70: zero-init a 3-slot local, call sub_140344ca0; if it succeeds, forward v10[0] to sub_14033a090.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasMagicEffectKeyword_Condition(TESObjectREFR* a1, long long a2, unsigned a3, long long* result);  // 14033a090

extern "C" char sub_14036ae70(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsed[1];  // src: GUESS (medium) -- output slots filled by the parser
    parsed[0] = 0;
    char parse_ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed);  // src: GUESS (medium) -- non-zero means parsed[0] is valid
    if (!parse_ok)
        return parse_ok;
    return HasMagicEffectKeyword_Condition(apRefObject, parsed[0], 0, (long long*)afReturnValue);  // src: GUESS (low)
}
