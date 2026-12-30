// name: LocAliasIsLocation_Condition  // src: EXE (script command table entry 14208a7a0 "LocAliasIsLocation": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSLocation;
struct TESQuest;

namespace {
// Struct_14033ac60_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033ac60_threadData {
    unsigned char _pad_0[0x600];
    char isLogEnabled;  // 600  src: GUESS (medium)
    unsigned char _pad_601[0x1F];
    void* conditionQuest;  // 620  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033ac60_threadData) == 0x628, "Struct_14033ac60_threadData layout");
}
// LocAliasIsLocation check: TLS-gated compare of callee result with a3, store 1.0 on match, optional trace log.
extern "C" BGSLocation* TESQuest_GetAliasedLoc(TESQuest* s, int key);  // 1403d8610
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838688[];

extern "C" char sub_14033ac60(TESObjectREFR* self /* src: GUESS (high) unused */, int key /* src: GUESS (medium) passed to lookup */, BGSLocation* expected /* src: GUESS (medium) compared with lookup result */, double* outBits /* src: GUESS (high) receives 1.0 bits */) {
    (void)((void*)self);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    // gs:[0x58] is the TEB ThreadLocalStoragePointer; index it by the module's TLS slot
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14033ac60_threadData* threadData = (Struct_14033ac60_threadData*)tlsBlocks[tlsSlot];  // src: GUESS (medium)
    BGSLocation* calleeResult = 0;  // src: GUESS (medium)
    *((unsigned long long*)outBits) = 0;
    if (threadData->conditionQuest)
        calleeResult = TESQuest_GetAliasedLoc((TESQuest*)threadData->conditionQuest, key);
    if (calleeResult == expected)
        *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;  // IEEE-754 bit pattern of 1.0
    // trace log is gated by a flag in the thread data
    if (threadData->isLogEnabled)
        ConsoleLog_PrintLine(g_pConsoleLog, str_LocAliasIsLocationF, *(double*)outBits);
    return 1;
}
