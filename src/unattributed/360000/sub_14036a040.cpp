// name: KnockAreaEffect_Execute  // src: EXE (script command table entry 14208c0a0 "KnockAreaEffect": its execute function)
// Parses params via sub_140344ca0; on success forwards floats to sub_140643490 if a3 set, else logs via sub_14090f1b0 when TLS debug flag set.
#include "types/BGSImpactManager.h"
#include "types/ProcessLists.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
struct BGSImpactManager;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" char* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183f110[];
extern "C" char DAT_14183f0b0[];

namespace {
__forceinline bool tlsFlag600() {  // src: GUESS (low) TLS debug-flag check
    char* tp = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS base pointer
    char* blk = *(char**)(tp + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread block
    return *(blk + 0x600) != 0;
}
}

extern "C" char sub_14036a040(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedInt /* src: GUESS (low) */, unsigned* arOffset /* name src: FO4_PDB */) {
    unsigned floatBits[2];  // src: GUESS (medium) packed float results from ParseParameters
    floatBits[1] = 0;
    floatBits[0] = 0;
    if (Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, arOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &floatBits[1], &floatBits[0])) {
        if (apRefObject) {
            BGSImpactManager_pInstance->KnockAreaEffect((float*)apRefObject, *(float*)&floatBits[1], *(float*)&floatBits[0]);
            return 1;
        }
        if (tlsFlag600())
            ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToFindTheReference);
    } else if (tlsFlag600()) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_FailedToExtractTheParameters);
    }
    return 0;
}
