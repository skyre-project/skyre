// name: ToggleConversations_Execute  // src: EXE (script command table entry 14208e620 "ToggleConversations": its execute function)
// Toggles byte flag 0x1431e0a08, logs "Conversation stats %s" (shown./hidden.), returns 1.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1431e0a08;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183f218[];
extern "C" char DAT_14183f220[];
extern "C" char DAT_141841398[];

extern "C" char sub_14036e200() {
    const char* statusText = str_Hidden;  // src: GUESS (medium) shown/hidden string picked by flag
    bool wasEnabled = TESTopic_bShowConversationStats != 0;  // src: GUESS (medium) flag value before toggle
    TESTopic_bShowConversationStats = TESTopic_bShowConversationStats == 0;
    if (!wasEnabled)
        statusText = str_Shown;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ConversationStatsS, statusText);
    return 1;
}
