// name: ShutdownGlobalHolders  // src: GUESS (confidence: low) (three guarded holder releases each followed by zeroing a dword and finalizing a lock; static-init fo)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244ef0;

extern "C" void sub_14179b4e0() {
    try {
        event_source::DestroyAtExit(GetPrisonStaticData_static_data);
    } catch (...) {
        throw;
    }
}
