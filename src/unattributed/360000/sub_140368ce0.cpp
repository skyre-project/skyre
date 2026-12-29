// name: GetInfamyNonViolent_Execute  // src: EXE (script command table entry 1420891c0 "GetInfamyNonViolent": its execute function)
// sub_140368ce0: zero-init out record, forward to sub_140344ca0, then return sub_14033e1a0(a3, rec[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInfamyNonViolent_Condition(TESObjectREFR* self, long long faction, int a3, long long* outGold);  // 14033e1a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140368ce0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arReturnValue /* name src: FO4_PDB */, int* arOffset /* name src: FO4_PDB */) {
    long long resultSlots[3];
    resultSlots[0] = 0;
    Script_ParseParameters(apParameters, (char*)apCompiledParams, arOffset, apRefObject, apContainer, apScript, apScriptLocals, resultSlots);
    return GetInfamyNonViolent_Condition(apRefObject, resultSlots[0], 0, (long long*)arReturnValue);
}
