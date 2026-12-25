// name: GetAngle_Execute  // src: EXE (script command table entry 14207ed10 "GetAngle": its execute function)
// sub_1403503c0: forwards to sub_140344ca0; on success passes v10[0] (sign-extended) to sub_140330460.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetAngle_Condition(float* a, long long b, int c, void* d);  // 140330460

extern "C" char sub_1403503c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char parsed[24];  // parsed value buffer, first byte is the result (src: GUESS (low))
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed);  // src: GUESS (high)
    if (ok)
        return GetAngle_Condition((float*)apRefObject, parsed[0], 0, afReturnValue);  // converter writes into outArg (src: GUESS (low))
    return ok;  // src: GUESS (low)
}
