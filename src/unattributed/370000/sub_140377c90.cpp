// name: SetMaxAniso_Execute  // src: EXE (script command table entry 142090150 "SetMaxAniso": its execute function)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140377c90: returns 1; if the TLS flag byte at +0x600 is set, calls sub_14090f1b0 with a fixed message.
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841a98[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_140377c90() {
    if (*((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_ThisSettingHasActuallyNoEffectOnRendering);
    return 1;
}
