// name: GetNumericPackageData_Execute  // src: EXE (script command table entry 14208a9d0 "GetNumericPackageData": its execute function)
// sub_14036bf30: init a 1-byte out-flag to 0xFF, call sub_140344ca0; on success forward flag to sub_14033cdf0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetNumericPackageData_Condition(TESObjectREFR* a, unsigned char b, int c, long long d);  // 14033cdf0

extern "C" char sub_14036bf30(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // outFlag is an out-parameter of the parser; 0xFF means "not set"
    unsigned char outFlag[24];  // src: GUESS (medium)
    outFlag[0] = 0xFF;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outFlag);  // src: GUESS (medium)
    if (parsed)
        return GetNumericPackageData_Condition(apRefObject, outFlag[0], 0, (long long)afReturnValue);
    return parsed;  // src: GUESS (low)
}
