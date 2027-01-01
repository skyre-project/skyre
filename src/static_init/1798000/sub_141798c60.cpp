// name: CleanupStaticInitSlots  // src: GUESS (confidence: low) (three guarded slots each released via ed0, reset via ca0, then f30 called; no class context)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243210;

extern "C" void sub_141798c60() {
    try {
        event_source::DestroyAtExit(Actor_GetStealStatics_static_data);
    } catch (...) {
        throw;
    }
}
