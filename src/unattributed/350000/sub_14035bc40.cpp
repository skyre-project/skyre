// name: GetTargetHeight_Execute  // src: EXE (script command table entry 14208cb90 "GetTargetHeight": its execute function)
// sub_14035bc40: parse-and-store target height; logs "Target Height" when TLS debug flag is set.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void GetTargetHeight_Condition(TESObjectREFR* a, long long b, unsigned c, void* d);  // 140337010
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool sub_14035bc40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long paramValues[3];  // src: GUESS (medium)
    paramValues[0] = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, paramValues);  // src: GUESS (medium)
    if (parsed) {
        GetTargetHeight_Condition(apRefObject, paramValues[0], 0, afReturnValue);
        // Debug log gated by the per-thread flag.
        if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, "Target Height >> %0.2f", *afReturnValue);
        return true;
    }
    return parsed;  // src: GUESS (low)
}
