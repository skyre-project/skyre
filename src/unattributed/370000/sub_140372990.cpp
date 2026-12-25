// name: SetTargetDOF_Execute  // src: EXE (script command table entry 1420901f0 "SetTargetDOF": its execute function)
// sub_140372990: TLS-flag-gated "no longer supported" notice; always returns 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840688[];

extern "C" char sub_140372990() {
    ModuleTlsBlock** slots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array from gs:[0x58]
    char* block = (char*)slots[_tls_index];  // src: GUESS (medium) this thread's TLS block
    // flag byte at +0x600 in the TLS block gates the notice
    if (*(block + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_ThisFunctionIsNoLongerSupported);
    return 1;
}
