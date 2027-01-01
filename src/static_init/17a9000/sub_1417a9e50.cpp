// name: StaticInit_DestroyGuardedGlobals  // src: GUESS (confidence: low) (three repeated blocks release a holder via sub_140ce0ed0, zero a counter, and call sub_140ce0ca0/f30)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143258a30;

extern "C" void sub_1417a9e50() {
    try {
        event_source::DestroyAtExit(GetStaticMenuTable_static_data);
    } catch (...) {
        throw;
    }
}
