// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holder releases with flag resets, each followed by a fence call, inside a rethrowing t)
// Runs when the game ends: destroys the event source of CriticalHit::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243d60;

extern "C" void sub_141799a80() {
    try {
        event_source::DestroyAtExit(CriticalHit_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
