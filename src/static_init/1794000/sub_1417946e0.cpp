// name: ShutdownGuardedSingletons  // src: GUESS (confidence: medium) (three identical release-then-zero-then-finalize blocks over guarded static slots; no class owner, so)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432302a0;

extern "C" void sub_1417946e0() {
    try {
        event_source::DestroyAtExit(GetStaticSingletonInstance_static_data);
    } catch (...) {
        throw;
    }
}
