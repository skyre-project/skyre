// name: IsKiller_Execute  // src: EXE (script command table entry 142086a10 "IsKiller": its execute function)
// sub_140361000: calls sub_140344ca0 with a scratch out-slot; if true, forwards v10[0] to sub_140338c60.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsKiller_Condition(TESObjectREFR*, long long, int, long long*);  // 140338c60

extern "C" char sub_140361000(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parseOut[1];  // scratch out-slot for the parser
    char parsed;  // src: GUESS (medium)
    parseOut[0] = 0;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parseOut);  // src: GUESS (low)
    // only resolve the parsed value when the parser reported success
    if (!parsed)
        return parsed;
    return IsKiller_Condition(apRefObject, parseOut[0], 0, (long long*)afReturnValue);  // src: GUESS (low)
}
