// name: ReleaseStaticHandles  // src: GUESS (confidence: medium) (three global handles each conditionally released via sub_140ce0ed0, zeroed, then reset through sub_1)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243150;

extern "C" void sub_141798a20() {
    try {
        event_source::DestroyAtExit(Actor_GetStaticPairTable_static_data);
    } catch (...) {
        throw;
    }
}
