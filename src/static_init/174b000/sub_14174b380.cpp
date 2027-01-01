// name: ShutdownStaticEventSources  // src: GUESS (confidence: low) (three guarded blocks each release a global holder, zero a counter, then call shared teardown helpers)
// Runs when the game ends: destroys the event source of ObjectiveState::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1431e0230;

extern "C" void sub_14174b380() {
    try {
        event_source::DestroyAtExit(ObjectiveState_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
