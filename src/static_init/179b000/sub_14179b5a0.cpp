// name: LocationDiscovery_DestroyEventSource  // src: GUESS (confidence: high) (the static belongs to LocationDiscovery::GetEventSource)
// Runs when the game ends: destroys the event source of LocationDiscovery::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244dd0;

extern "C" void sub_14179b5a0() {
    try {
        event_source::DestroyAtExit(LocationDiscovery_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
