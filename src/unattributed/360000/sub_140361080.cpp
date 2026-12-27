// name: IsKillerObject_Execute  // src: EXE (script command table entry 142086a60 "IsKillerObject": its execute function)
// sub_140361080: zero-init a 3-slot temp, call sub_140344ca0; on success tail-call sub_140338d20(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsKillerObject_Condition(TESObjectREFR*, long long, int, long long*);  // 140338d20

extern "C" char sub_140361080(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long paramBuf[1];  // src: GUESS (medium) scratch slots for the parse result
    paramBuf[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, paramBuf);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return IsKillerObject_Condition(apRefObject, paramBuf[0], 0, (long long*)afReturnValue);  // src: GUESS (low)
}
