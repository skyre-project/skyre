// name: CleanupStaticHolders_1798d20  // src: GUESS (confidence: low) (tears down three holder/dword global pairs via sub_140ce0ed0/ca0/f30, in a static_init folder)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432431b0;

extern "C" void sub_141798d20() {
    try {
        event_source::DestroyAtExit(Actor_GetKillStaticsSingleton_static_data);
    } catch (...) {
        throw;
    }
}
