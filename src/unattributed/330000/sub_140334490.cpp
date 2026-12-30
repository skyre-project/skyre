// name: GetDeadCount_Condition  // src: EXE (script command table entry 1420804d0 "GetDeadCount": its condition function)
// sub_140334490: optional short-to-double out-param with TLS-gated "Dead Count" debug print
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESNPC.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESActorBase;
struct TES;

extern "C" unsigned int TES_GetDeadCount(TES* a, TESActorBase* b);  // 1401a49f0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char str_1418375e0[];

extern "C" char sub_140334490(TESObjectREFR* self, TESNPC* name /* src: GUESS (medium) */, s64 reserved /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *outValue = 0.0;
    if (name) {
        double deadCount = (double)(short)TES_GetDeadCount(g_tes, name);  // src: GUESS (medium)
        ModuleTlsBlock* tlsSlot = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
        *outValue = deadCount;
        // debug print only when the TLS flag at +0x600 is set
        if (tlsSlot->systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, str_DeadCountF, deadCount);
    }
    return 1;
}
