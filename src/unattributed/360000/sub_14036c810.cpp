// name: GetCombatTargetHasKeyword_Execute  // src: EXE (script command table entry 14208c780 "GetCombatTargetHasKeyword": its execute function)
// sub_14036c810: forwards to sub_140344ca0 with an out-slot; on success calls sub_14033fa70(a3, out, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetCombatTargetHasKeyword_Condition(TESForm* self, long long keyword, unsigned a3, long long* result);  // 14033fa70

extern "C" char sub_14036c810(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char ok;  // src: GUESS (high)
    long long outValue[1];  // src: GUESS (high)
    outValue[0] = 0;
    // parse into the local out-slot first; the resolve step only runs on success
    ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValue);  // src: GUESS (low)
    if (!ok)
        return ok;
    return GetCombatTargetHasKeyword_Condition(apRefObject, outValue[0], 0, (long long*)afReturnValue);  // src: GUESS (low)
}
