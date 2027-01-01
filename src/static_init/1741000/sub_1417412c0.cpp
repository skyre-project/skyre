// name: ResetHarvestedEventSourceGlobals  // src: GUESS (confidence: low) (three guarded release-then-zero sequences on global holders; caller ties to event source code)
// Runs when the game ends: destroys the event source of TESHarvestedEvent::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1421a3ce0;

extern "C" void sub_1417412c0() {
    try {
        event_source::DestroyAtExit(TESHarvestedEvent_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
