// name: GetActorValuePercent_Execute  // src: EXE (script command table entry 14208b290 "GetActorValuePercent": its execute function)
// sub_14034e460: calls sub_140344ca0 with a local int out-slot (init -1); on success forwards slot to sub_140330980.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetActorValuePercentConditionFunction(Actor* a, int b, int c, double* d);  // 140330980

extern "C" char sub_14034e460(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int outSlot[4];  // src: GUESS (medium) out-slot for ParseParameters, starts at -1
    outSlot[0] = -1;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (medium) parse result; nonzero means outSlot is valid
    if (ok)
        return Script_GetActorValuePercentConditionFunction((Actor*)apRefObject, outSlot[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
