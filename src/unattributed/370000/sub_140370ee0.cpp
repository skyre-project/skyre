// name: ToggleMiddleHighProcess_Execute  // src: EXE (script command table entry 14208e260 "ToggleMiddleHighProcess": its execute function)
#include <intrin.h>
#include "global_names.h"  // global names
struct ProcessLists;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1417f40fc[];
extern "C" char DAT_1417f4100[];
extern "C" char DAT_141840aa8[];
// Toggles AI-processing debug flag and logs On/Off when the per-thread TLS flag is set.
extern "C" char sub_140370ee0() {
    ((char*)ProcessLists_pInstance)[0xa] = ((char*)ProcessLists_pInstance)[0xa] == 0;
    // Log only when this thread's debug-log byte (TLS block, +0x600) is set.
    if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        const char* stateText = ((char*)ProcessLists_pInstance)[0xa] ? str_On : str_Off;  // src: GUESS (medium)
        ConsoleLog_PrintLine(g_pConsoleLog, str_AIProcessingForActorsInMiddleHighIsS, stateText);
    }
    return 1;
}
