// name: ToggleMovement_Execute  // src: EXE (script command table entry 142092540 "ToggleMovement": its execute function)
// sub_140370b60: calls sub_14077ee70 on the global, then if the TLS flag at +0x600 is set, prints the movement-processing On/Off state; returns 1.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool ProcessLists_ToggleMovement(void* a);  // 14077ee70
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char* DAT_14219e570;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140370b60() {
    ProcessLists_ToggleMovement(ProcessLists_pInstance);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local base
    char* tlsBlock = *(char**)(tlsBase + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread data block
    // Per-thread gate: only report the state when the flag at +0x600 is set.
    if (*(tlsBlock + 0x600)) {
        const char* movementState = "Off";  // src: GUESS (high) On/Off label text
        if (ProcessLists_pInstance[0x1e5])
            movementState = "On";
        ConsoleLog_PrintLine(g_pConsoleLog, "All Movement Processing is  %s", (void*)movementState);
    }
    return 1;
}
