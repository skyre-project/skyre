// name: ShutdownStaticHandles  // src: GUESS (confidence: low) (three guarded release-then-reset sequences over globals, called from static init folder)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143245130;

extern "C" void sub_14179b1e0() {
    try {
        event_source::DestroyAtExit(GetStaticRecordTable_static_data_2);
    } catch (...) {
        throw;
    }
}
