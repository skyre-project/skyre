// name: ShutdownGuardedStatics  // src: GUESS (confidence: low) (three guarded globals each torn down via ed0/ca0/f30 calls, no named callers)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143245010;

extern "C" void sub_14179ba20() {
    try {
        event_source::DestroyAtExit(PlayerCharacter_GetSwingTrackerStatics_static_data);
    } catch (...) {
        throw;
    }
}
