// name: GetCurrentTime_Condition  // src: EXE (script command table entry 14207f030 "GetCurrentTime": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140330b90_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330b90_unused;
// GetCurrentTime >> logging helper: stores current time (double) to *outTime, logs if TLS flag set, returns 1.
extern "C" float Calendar_GetHour(void* a);  // 140645fe0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1421a05d0;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141836f08[];

extern "C" char sub_140330b90(TESObjectREFR* self /* src: GUESS (low) */, void* name /* src: GUESS (low) */, Opaque_140330b90_unused* unused /* src: GUESS (low) */, double* outTime /* src: GUESS (medium) */) {
    double now = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    *outTime = now;
    // per-thread flag at +0x600 gates the log call
    if (tlsBase->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetCurrentTimeF, now);
    return 1;
}
