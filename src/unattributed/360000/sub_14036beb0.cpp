// name: IsNullPackageData_Execute  // src: EXE (script command table entry 14208a980 "IsNullPackageData": its execute function)
// sub_14036beb0: forwards to sub_140344ca0 with a 0xFF out-byte; if it returns true, calls sub_14033cd10 with that byte.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsNullPackageData_Condition(TESObjectREFR* a1, unsigned char a2, int a3, long long* outValue);  // 14033cd10

extern "C" char sub_14036beb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned char outByte = 0xFF;  // src: GUESS (medium) out-byte passed to ParseParameters
    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &outByte);  // src: GUESS (medium)
    if (parsed)
        return IsNullPackageData_Condition(apRefObject, outByte, 0, (long long*)afReturnValue);
    return parsed;  // src: GUESS (low)
}
