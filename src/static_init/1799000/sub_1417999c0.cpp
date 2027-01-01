// name: ResetStaticLockRecords  // src: GUESS (confidence: low) (three static holders each released if set, counter zeroed, then re-inited via sub_140ce0ca0/0f30; no)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243d00;

extern "C" void sub_1417999c0() {
    try {
        event_source::DestroyAtExit(GetStaticPairSingleton_static_data);
    } catch (...) {
        throw;
    }
}
