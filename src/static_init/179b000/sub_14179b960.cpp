// name: ReleaseStaticSingletons  // src: GUESS (confidence: low) (three guarded release-and-zero blocks on global slots and companion dwords, in a static-init folder)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143245250;

extern "C" void sub_14179b960() {
    try {
        event_source::DestroyAtExit(GetActorStaticTables_static_data);
    } catch (...) {
        throw;
    }
}
