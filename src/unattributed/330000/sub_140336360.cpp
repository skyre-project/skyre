// name: IsPCSleeping_Condition  // src: EXE (script command table entry 142082140 "IsPCSleeping": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140336360_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336360_arg2;

// Opaque_140336360_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336360_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837a70[];

extern "C" char sub_140336360(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140336360_arg2* arg2 /* src: GUESS (low) */, Opaque_140336360_arg3* arg3 /* src: GUESS (low) */, double* outFlag /* src: GUESS (medium) */) {
    *outFlag = 0.0;
    double flagValue = (g_pPlayer[0xBE9] & 4) ? 1.0 : 0.0;  // src: GUESS (medium)
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)  // TLS block pointer
    *outFlag = flagValue;
    // per-thread flag at +0x600 gates the notification
    if (tlsBase[tlsSlot]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsPlayerSleepingF, flagValue);
    return 1;
}
