// name: GetLocationAliasCleared_Execute  // src: EXE (script command table entry 14208a570 "GetLocationAliasCleared": its execute function)
// sub_140367050: forwards to sub_14033bdb0 with out-slot v10[0] if sub_140344ca0 succeeds, else returns 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetLocationAliasCleared_Condition(TESObjectREFR* a, unsigned b, int c, long long* d);  // 14033bdb0

extern "C" char sub_140367050(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned outSlots[6];  // src: GUESS (medium)
    outSlots[0] = 0xFFFFFFFF;
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlots))
        return GetLocationAliasCleared_Condition(apRefObject, outSlots[0], 0, (long long*)afReturnValue);
    else
        return 0;
}
