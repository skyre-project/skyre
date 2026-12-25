// name: GetPos_Execute  // src: EXE (script command table entry 14207ec70 "GetPos": its execute function)
// sub_1403501a0: forwards to sub_140344ca0 with a 24-byte out-buffer; if it succeeds, tail-calls sub_1403303d0 with v10[0].
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetPos_Condition(TESObjectREFR* p, long long v, int z, void* q);  // 1403303d0

extern "C" char sub_1403501a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char outBuf[24];  // src: GUESS (medium) (24-byte out-buffer filled by the parser)
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outBuf);  // src: GUESS (medium)
    if (result)
        return GetPos_Condition(apRefObject, outBuf[0], 0, afReturnValue);
    return result;
}
