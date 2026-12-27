// name: GetSpellUsageNum_Execute  // src: EXE (script command table entry 142089710 "GetSpellUsageNum": its execute function)
// sub_14035bb80: calls sub_140344ca0 with a local out-slot; on success forwards slot[0] to sub_140336dc0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetSpellUsageNumberConditionFunction(TESObjectREFR* a0, long long a1, unsigned a2, double* a3);  // 140336dc0

extern "C" char sub_14035bb80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */ /* src: GUESS (medium) data */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (medium) ctx */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (medium) outValue */, int* auiOffset /* name src: FO4_PDB */ /* src: GUESS (medium) offset */) {
    long long outSlot[1];  // src: GUESS (medium) value slots filled by ParseParameters
    outSlot[0] = 0;
    // ParseParameters fills outSlot; only a successful parse lets the eval half run.
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (medium) parse success flag
    if (!parsed)
        return parsed;
    return Script_GetSpellUsageNumberConditionFunction(apRefObject, outSlot[0], 0, afReturnValue);  // src: GUESS (medium) parse failure passed through
}
