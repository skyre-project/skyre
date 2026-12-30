// name: IsLocAliasLoaded_Condition  // src: EXE (script command table entry 14208ae30 "IsLocAliasLoaded": its condition function)
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSLocation;
struct TESQuest;

// Opaque_14033bca0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bca0_a3;

// Opaque_14033bca0_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bca0_tlsBlock;

namespace {
// Struct_14033bca0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033bca0_threadData {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14033bca0_threadData) == 0x628, "Struct_14033bca0_threadData layout");
}
// sub_14033bca0: zero *a4; if tls[+0x620] object yields positive +0xC8 set *a4=1.0 and log when tls[+0x600] set; return 1
extern "C" BGSLocation* TESQuest_GetAliasedLoc(TESQuest* s, int key);  // 1403d8610
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838ba0[];
extern "C" char sub_14033bca0(TESObjectREFR* self /* src: GUESS (low) */, s64 key /* src: GUESS (medium) */, Opaque_14033bca0_a3* a3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *((unsigned long long*)outValue) = 0;
    Opaque_14033bca0_tlsBlock* tlsBlock = (Opaque_14033bca0_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14033bca0_threadData* threadData = (Struct_14033bca0_threadData*)((char**)tlsBlock)[(unsigned long long)g_tls_index];  // src: GUESS (low)
    if (threadData->scopeQuest) {
        BGSLocation* location = TESQuest_GetAliasedLoc((TESQuest*)threadData->scopeQuest, key);  // src: GUESS (medium)
        if (location) {
            if (location->loadedCount > 0)
                *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;
            if (threadData->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_LocationLoadedF, *(double*)outValue);
        }
    }
    return 1;
}
