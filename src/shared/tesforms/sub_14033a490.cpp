// name: GetInCurrentLoc_Condition  // src: EXE (script command table entry 142085ac0 "GetInCurrentLoc": its condition function)
// GetInCurrentLocation: out-param 0/1.0 via sub_14029a690, debug log if TLS flag +0x600 set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033a490(TESObjectREFR* self, BGSLocation* location /* src: GUESS (high) */, int unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    // result defaults to 0.0 and is set to 1.0 only when the location is in the chain
    *(unsigned long long*)outValue = 0;
    if (location && self && location->IsRefAtLocation(self, 0))
        *(unsigned long long*)outValue = 0x3ff0000000000000ULL;
    // per-thread data block, looked up through the TLS index
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetInCurrentLocation >> %0.2f", *outValue);
    return 1;
}
