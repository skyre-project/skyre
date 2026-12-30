// name: ToggleFogOfWar_Execute  // src: EXE (script command table entry 14208fe30 "ToggleFogOfWar": its execute function)
// Toggles the fog-of-war debug flag and logs its new state if the thread's debug byte (TLS +0x600) is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_142079f48;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141841a68[];
extern "C" char str_141841a78[];
extern "C" char fmt_141841a80[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_1403777d0() {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) index of this thread's TLS slot
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array pointer from gs:[0x58]
    bool newState = LocalMapRenderer_bFogOfWarEnabled == 0;  // src: GUESS (high) flag is inverted on each call
    LocalMapRenderer_bFogOfWarEnabled = newState;
    if (tlsSlots[tlsIndex]->systemOutput) {
        const char* stateName = str_ENABLED;  // src: GUESS (medium) "off" string by default
        if (!newState)
            stateName = str_DISABLED;  // src: GUESS (medium) "on" string when flag is cleared
        ConsoleLog_PrintLine(g_pConsoleLog, fmt_141841a80, (void*)stateName);
    }
    return 1;
}
