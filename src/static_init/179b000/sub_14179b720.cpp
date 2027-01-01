// name: DestroyEventSource  // src: GUESS (confidence: medium) (atexit destructor of the three sink arrays of a global event source)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432450d0;

extern "C" void sub_14179b720() {
    try {
        event_source::DestroyAtExit(ActorStatics_GetInstance_static_data);
    } catch (...) {
        throw;
    }
}
