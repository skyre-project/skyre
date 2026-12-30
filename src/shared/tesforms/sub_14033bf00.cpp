// name: GetLocAliasRefTypeAliveCount_Condition  // src: EXE (script command table entry 14208a660 "GetLocAliasRefTypeAliveCount": its condition function)
#include "types/BGSLocationRefType.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14033bf00: TLS-gated lookup; writes (double)(float)result to *a4 and logs "Loc Alive Count" when flag at +0x600 is set.
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838b70[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033bf00(TESObjectREFR* self /* src: GUESS (low) */, s64 lookupKey /* src: GUESS (medium) */, BGSLocationRefType* searchKey /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */) {
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
    *outValue = 0.0;
    TESQuest* lookupRoot = (TESQuest*)tlsBase->scopeQuest;  // src: GUESS (medium)
    if (lookupRoot) {
        BGSLocation* loc = lookupRoot->GetAliasedLoc(lookupKey);  // src: GUESS (high)
        if (loc) {
            if (searchKey) {
                int total = loc->GetRefTypeFlagValueCount(searchKey, 0, 0, nullptr, 1, 0);  // src: GUESS (medium)
                float totalF = (float)(long long)(unsigned int)total;  // src: GUESS (medium)
                double totalD = totalF;  // src: GUESS (medium)
                *outValue = totalD;
                if (tlsBase->systemOutput)
                    ConsoleLog_PrintLine(g_pConsoleLog, str_LocAliveCountF, totalD);
            }
        }
    }
    return 1;
}
