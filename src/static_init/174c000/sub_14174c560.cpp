// name: ResetStaticEventHandles  // src: GUESS (confidence: low) (three guarded release-and-zero sequences on paired pointer/dword globals; sole caller is QuestStatus)
// Runs when the game ends: destroys the event source of QuestStatus::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1431e0900;

extern "C" void sub_14174c560() {
    try {
        event_source::DestroyAtExit(QuestStatus_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
