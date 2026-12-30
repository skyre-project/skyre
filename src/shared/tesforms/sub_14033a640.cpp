// name: GetInCurrentLocAlias_Condition  // src: EXE (script command table entry 142085b10 "GetInCurrentLocAlias": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSLocation;
struct TESQuest;

// Opaque_14033a640_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a640_unusedArg;

namespace {
// Struct_14033a640_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033a640_threadData {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14033a640_threadData) == 0x628, "Struct_14033a640_threadData layout");
}

extern "C" BGSLocation* TESQuest_GetAliasedLoc(TESQuest* s, int key);  // 1403d8610
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418385a8[];

extern "C" char sub_14033a640(TESObjectREFR* self /* src: GUESS (low) */, int key /* src: GUESS (low) */, Opaque_14033a640_unusedArg* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    *((unsigned long long*)result) = 0;
    Struct_14033a640_threadData* threadData = (Struct_14033a640_threadData*)tls[g_tls_index];  // src: GUESS (low) per-thread data block
    if (threadData->scopeQuest) {
        BGSLocation* location = TESQuest_GetAliasedLoc((TESQuest*)threadData->scopeQuest, key);  // src: GUESS (medium) return type
        if (self) {
            // only flag success when the lookup hit and the check passes
            if (location && location->IsRefAtLocation(self, 0))
                *((unsigned long long*)result) = 0x3FF0000000000000ULL;
        }
    }
    if (threadData->systemOutput) {
        double d = *(double*)result;
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetInCurrentLocAliasConditionFunctionF, d);
    }
    return 1;
}
