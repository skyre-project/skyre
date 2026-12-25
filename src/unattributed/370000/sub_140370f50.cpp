// name: ToggleAiSchedules_Execute  // src: EXE (script command table entry 14208e2b0 "ToggleAiSchedules": its execute function)
// sub_140370f50: toggle editor-schedule AI flag; if TLS debug byte set, log On/Off state; return 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ProcessLists.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char* DAT_14219e570;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1417f4100[];
extern "C" char DAT_1417f40fc[];
extern "C" char DAT_141840ad8[];

extern "C" char sub_140370f50() {
    ProcessLists* editorState = (ProcessLists*)ProcessLists_pInstance;  // src: GUESS (medium)
    editorState->runEditorSchedules = ((char)editorState->runEditorSchedules == 0);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (high)
    char* tlsBlock = (char*)tlsSlots[g_tls_index];  // src: GUESS (medium)
    if (tlsBlock[0x600]) {
        // debug byte set: log the On/Off state
        const char* stateName = str_Off;  // src: GUESS (medium)
        if (ProcessLists_pInstance[0xc])
            stateName = str_On;
        ConsoleLog_PrintLine(g_pConsoleLog, str_AIProcessingOfActorSEditorSchedulesIsS, stateName);
    }
    return 1;
}
