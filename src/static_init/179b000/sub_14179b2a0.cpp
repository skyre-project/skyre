// name: DestroyStaticEventSource_143244e90  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_14076eac0 builds; PayFine uses it)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244e90;

extern "C" void sub_14179b2a0() {
    try {
        event_source::DestroyAtExit(GetFineRecordTable_static_data);
    } catch (...) {
        throw;
    }
}
