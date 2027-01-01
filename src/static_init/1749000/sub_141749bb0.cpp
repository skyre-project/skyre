// name: DestroyStaticEventSource_1431df5a0  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_14031c080 builds)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1431df5a0;

extern "C" void sub_141749bb0() {
    try {
        event_source::DestroyAtExit(BGSDefaultObjectManager_GetStaticTable_static_data);
    } catch (...) {
        throw;
    }
}
