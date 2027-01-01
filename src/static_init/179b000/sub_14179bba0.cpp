// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three repeated release sequences on global holders, each zeroing a paired dword; purpose unclear, li)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432451f0;

extern "C" void sub_14179bba0() {
    try {
        event_source::DestroyAtExit(GetLazyActorStatics_static_data);
    } catch (...) {
        throw;
    }
}
