// name: DestroyStaticEventSource_143245190  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_14076f510 builds)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143245190;

extern "C" void sub_14179bae0() {
    try {
        event_source::DestroyAtExit(Actor_GetSingletonInstance_static_data);
    } catch (...) {
        throw;
    }
}
