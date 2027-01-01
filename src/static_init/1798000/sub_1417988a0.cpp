// name: ReleaseStaticHolders  // src: GUESS (confidence: medium) (three guarded holder releases with counter resets, run from a static_init folder, looks like shutdow)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143242fd0;

extern "C" void sub_1417988a0() {
    try {
        event_source::DestroyAtExit(Actor_GetStaticArrayTable_static_data);
    } catch (...) {
        throw;
    }
}
