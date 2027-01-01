// name: ShutdownEventSourceHolders  // src: GUESS (confidence: low) (three holder globals each released if non-null, counter reset, then finalized; static teardown)
// Runs when the game ends: destroys the event source of SkillIncrease::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432448c0;

extern "C" void sub_14179ab50() {
    try {
        event_source::DestroyAtExit(SkillIncrease_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
