// name: ToggleConversations_Execute  // src: EXE (script command table entry 14208e620 "ToggleConversations": its execute function)
// Toggles byte flag 0x1431e0a08, logs "Conversation stats %s" (shown./hidden.), returns 1.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14036e200_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14036e200_state;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1431e0a08[];
extern "C" char DAT_14183f218[];
extern "C" char DAT_14183f220[];
extern "C" char DAT_141841398[];
extern "C" void* DAT_1431dfb70;
// Toggles lens flare flag and logs its new state.
extern "C" char sub_14036e200() {
    // Flag becomes 1 when it was 0 before, so the new state is "enabled".
    bool enabled = TESTopic_bShowConversationStats[0] == 0;  // src: GUESS (medium)
    TESTopic_bShowConversationStats[0] = enabled;
    Opaque_14036e200_state* state = (Opaque_14036e200_state*)(enabled ? str_Shown : str_Hidden);  // src: GUESS (medium)
    ConsoleLog_PrintLine(g_pConsoleLog, str_ConversationStatsS, (char*)state);
    return 1;
}
