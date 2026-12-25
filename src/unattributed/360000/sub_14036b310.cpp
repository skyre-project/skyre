// name: GetIsAliasRef_Execute  // src: EXE (script command table entry 142089b70 "GetIsAliasRef": its execute function)
// sub_14036b310: forwards to sub_140344ca0 with a local out-slot; on success calls sub_14033a6f0(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsAliasRefConditionFunction(TESObjectREFR* a1, unsigned a2, int a3, long long* a4);  // 14033a6f0

extern "C" char sub_14036b310(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned outSlot[6];  // src: GUESS (medium) local out-slot passed to the parser
    outSlot[0] = 0xFFFFFFFF;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (medium)
    if (ok)
        return Script_GetIsAliasRefConditionFunction(apRefObject, outSlot[0], 0, (long long*)afReturnValue);  // known as TESQuest::GetIsAliasRef
    return ok;  // src: GUESS (low)
}
