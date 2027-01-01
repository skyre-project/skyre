// name: ShutdownGlobalEventHolders  // src: GUESS (confidence: low) (three guarded stages each release a global holder if non-null, reset an int, then call a teardown he)
// Runs when the game ends: destroys the event source of Inventory::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1431a4280;

extern "C" void sub_141743710() {
    try {
        event_source::DestroyAtExit(Inventory_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
