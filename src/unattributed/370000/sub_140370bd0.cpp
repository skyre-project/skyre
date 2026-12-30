// name: ToggleAnimations_Execute  // src: EXE (script command table entry 142092590 "ToggleAnimations": its execute function)
// sub_140370bd0: calls sub_14077ee90 on the global, logs "All Animation Processing is %s" (On/Off) when the TLS flag at +0x600 is set, returns true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <windows.h>
#include "types/ProcessLists.h"
#include "global_names.h"  // global names

extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" bool ProcessLists_ToggleAnimation(void* manager /* src: GUESS (low) */);  // 14077ee90
extern "C" void ConsoleLog_PrintLine(void* logger /* src: GUESS (low) */, void* fmt /* src: GUESS (low) */, ...);  // 14090f1b0

extern "C" bool sub_140370bd0() {
    ProcessLists_ToggleAnimation(ProcessLists_pInstance);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium) per-thread block
    // Logging is gated by a per-thread flag at +0x600.
    if (tlsBlock->systemOutput) {
        const char* state = "Off";  // src: GUESS (high)
        if (*((char*)&ProcessLists_pInstance->runAnimations))
            state = "On";
        ConsoleLog_PrintLine(g_pConsoleLog, "All Animation Processing is  %s", state);
    }
    return 1;
}
