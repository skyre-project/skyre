// name: IsIdlePlaying_Condition  // src: EXE (script command table entry 142080d90 "IsIdlePlaying": its condition function)
// sub_1403354d0: zero *a4; if TLS flag byte +0x600 is set, log idle-playing 0.0; return 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1403354d0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403354d0_arg2;

// Opaque_1403354d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403354d0_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418378b8[];

extern "C" char sub_1403354d0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_1403354d0_arg2* arg2 /* src: GUESS (low) */, Opaque_1403354d0_arg3* arg3 /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    *out = 0;
    // flag byte at +0x600 in this thread's TLS block marks idle playback
    if (tls[tlsIndex]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsIdlePlayingF, 0.0);
    return 1;
}
