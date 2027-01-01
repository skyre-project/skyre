// name: StaticInit_ReleaseGlobalHolders  // src: GUESS (confidence: low) (three identical guarded release sequences over globals, each clearing a flag, in a static_init folde)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143257e90;

extern "C" void sub_1417a7190() {
    try {
        event_source::DestroyAtExit(GetThreadSafeSingleton_static_data);
    } catch (...) {
        throw;
    }
}
