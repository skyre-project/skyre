// name: GetLocAliasRefTypeDeadCount_Condition  // src: EXE (script command table entry 14208a610 "GetLocAliasRefTypeDeadCount": its condition function)
// sub_14033be40: TLS-gated lookup via sub_1403d8610/sub_14029a870, stores float-as-double to *a4, optional debug log.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLocationRefType.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "types/TESQuest.h"
#include "global_names.h"  // global names
struct Opaque_14033be40_arg2;

namespace {
// Struct_14033be40_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033be40_threadData {
    unsigned char _pad_0[0x600];
    unsigned char isLogEnabled;  // 600  src: GUESS (medium)
    unsigned char _pad_601[0x1F];
    void* conditionQuest;  // 620  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033be40_threadData) == 0x628, "Struct_14033be40_threadData layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838b58[];
extern "C" BGSLocation* TESQuest_GetAliasedLoc(TESQuest* s, int key);  // 1403d8610
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033be40(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033be40_arg2* arg2 /* src: GUESS (low) */, BGSLocationRefType* key /* src: GUESS (medium) */, double* outValue /* src: GUESS (medium) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array base
    *outValue = 0.0;
    Struct_14033be40_threadData* threadData = (Struct_14033be40_threadData*)tlsSlots[tlsIndex];  // src: GUESS (medium)
    if (threadData->conditionQuest) {
        BGSLocation* loc = (BGSLocation*)((void* (*)(char*))TESQuest_GetAliasedLoc)((char*)threadData->conditionQuest);  // src: GUESS (medium)
        if (loc) {
            if (key) {
                float result = (float)(long long)(unsigned int)loc->GetRefTypeFlagValueCount(key, 0, 1, nullptr, 1, 0);  // src: GUESS (medium)
                double asDouble = result;  // src: GUESS (medium)
                *outValue = asDouble;
                if (threadData->isLogEnabled)  // debug log flag
                    ConsoleLog_PrintLine(g_pConsoleLog, str_LocDeadCountF, asDouble);
            }
        }
    }
    return 1;
}
