// name: ToggleLowProcess_Execute  // src: EXE (script command table entry 14208e1c0 "ToggleLowProcess": its execute function)
// sub_140370e00: toggle AI-processing-low debug flag; if TLS debug byte set, print On/Off state. Returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "types/ProcessLists.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141840a50[];
extern "C" char DAT_1417f40fc[];
extern "C" char DAT_1417f4100[];

extern "C" char sub_140370e00() {
    // flag byte at +9 of the global state block is toggled on each call
    (*(char*)&ProcessLists_pInstance->processLow) = ((*(char*)&ProcessLists_pInstance->processLow) == 0);
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // per-thread debug byte at +0x600 gates the print
    if (threadData->systemOutput) {
        const char* stateName = str_Off;  // src: GUESS (medium)
        if ((*(char*)&ProcessLists_pInstance->processLow))
            stateName = str_On;
        ConsoleLog_PrintLine(g_pConsoleLog, str_AIProcessingForActorsInLowIsS, stateName);
    }
    return 1;
}
