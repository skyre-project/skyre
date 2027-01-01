// name: DestroySoulsTrappedEventSource  // src: GUESS (confidence: medium) (atexit destructor registered in SoulsTrapped::GetEventSource)
// Runs when the game ends: destroys the event source of SoulsTrapped::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243de0;

extern "C" void sub_141799bb0() {
    try {
        event_source::DestroyAtExit(SoulsTrapped_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
