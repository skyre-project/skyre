// name: ResetLockPickStaticHolders  // src: GUESS (confidence: low) (three guarded release-and-zero slots with helper calls; sole caller is LocksPicked::func)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143258070;

extern "C" void sub_1417a76f0() {
    try {
        event_source::DestroyAtExit(LocksPicked_func_static_data);
    } catch (...) {
        throw;
    }
}
