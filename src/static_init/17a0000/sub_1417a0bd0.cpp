// name: ShutdownStaticGlobals  // src: GUESS (confidence: low) (three identical guarded release sequences on fixed globals, clearing dwords, in a static_init folder)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432529d0;

extern "C" void sub_1417a0bd0() {
    try {
        event_source::DestroyAtExit(GetStaticTableInstance_static_data_4);
    } catch (...) {
        throw;
    }
}
