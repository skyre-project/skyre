// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holder releases, each followed by a dword reset and a pointer clear; static-init shutd)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243ca0;

extern "C" void sub_141799900() {
    try {
        event_source::DestroyAtExit(GetStaticTableInstance_static_data_2);
    } catch (...) {
        throw;
    }
}
