// name: IsWardState_Execute  // src: EXE (script command table entry 14208a6b0 "IsWardState": its execute function)
// sub_140367c40: forwards 8 args to sub_140344ca0; on success calls sub_14033c980 with the out-value v10[0].
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsWardState_Condition(unsigned* a, unsigned b, long long c, void* d);  // 14033c980

extern "C" char sub_140367c40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned outVal[4];  // src: GUESS (medium) out-value; only outVal[0] is used
    outVal[0] = 0xFFFFFFFF;
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outVal))
        return IsWardState_Condition((unsigned*)apRefObject, outVal[0], 0, afReturnValue);
    return 0;
}
