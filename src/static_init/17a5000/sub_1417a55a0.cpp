// name: ItemsPickpocketed_DestroyEventSource  // src: GUESS (confidence: high) (the static belongs to ItemsPickpocketed::GetEventSource)
// Runs when the game ends: destroys the event source of ItemsPickpocketed::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143256230;

extern "C" void sub_1417a55a0() {
    try {
        event_source::DestroyAtExit(ItemsPickpocketed_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
