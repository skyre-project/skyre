// name: GetInfamy_Execute  // src: EXE (script command table entry 142089120 "GetInfamy": its execute function)
// sub_140368c00: forwards 8 args to sub_140344ca0 with &v10 as trailing arg, then returns sub_14033e060(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInfamy_Condition(TESObjectREFR* a, long long b, long long c, void* d);  // 14033e060

extern "C" char sub_140368c00(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* arReturnValue /* name src: FO4_PDB */, int* arOffset /* name src: FO4_PDB */) {
    long long outValues[3];  // src: GUESS (medium) (trailing out-array passed to ParseParameters)
    outValues[0] = 0;
    Script_ParseParameters(apParameters, (char*)apCompiledParams, arOffset, apRefObject, apContainer, apScript, apScriptLocals, outValues);
    // second stage is Actor::GetCrimeGold (known name, comment only); takes the first out value
    return GetInfamy_Condition(apRefObject, outValues[0], 0, arReturnValue);
}
