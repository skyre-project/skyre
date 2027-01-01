// name: ChestsLooted_DestroyEventSource  // src: GUESS (confidence: high) (the static belongs to ChestsLooted::GetEventSource)
// Runs when the game ends: destroys the event source of ChestsLooted::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432561d0;

extern "C" void sub_1417a54e0() {
    try {
        event_source::DestroyAtExit(ChestsLooted_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
