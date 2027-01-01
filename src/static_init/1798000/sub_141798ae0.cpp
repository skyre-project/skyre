// name: ResetStaticHolders  // src: GUESS (confidence: low) (three guarded blocks release global pointers via sub_140ce0ed0 and zero paired dwords; looks like st)
// Runs when the game ends: destroys the event source of DisarmedEvent::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243090;

extern "C" void sub_141798ae0() {
    try {
        event_source::DestroyAtExit(DisarmedEvent_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
