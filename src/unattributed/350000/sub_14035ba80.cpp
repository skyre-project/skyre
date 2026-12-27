// name: HasMagicEffect_Execute  // src: EXE (script command table entry 142082d70 "HasMagicEffect": its execute function)
// sub_14035ba80: zero-init out-slot, call sub_140344ca0 with it as 8th arg; on success forward to sub_140336c10.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_HasMagicEffectConditionFunction(Actor* a, long long b, int c, void* d);  // 140336c10

extern "C" char sub_14035ba80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long effectParam = 0;  // src: GUESS (medium) out-slot for sub_140344ca0
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &effectParam);  // src: GUESS (medium)
    if (!ok)
        return ok;  // src: GUESS (low)
    return Script_HasMagicEffectConditionFunction((Actor*)apRefObject, effectParam, 0, afReturnValue);
}
