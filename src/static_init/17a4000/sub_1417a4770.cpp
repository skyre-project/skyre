// name: ShutdownLazyGlobalHandles  // src: GUESS (confidence: low) (static_init folder; three guarded handle/state pairs released and reset in sequence)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143255bd0;

extern "C" void sub_1417a4770() {
    try {
        event_source::DestroyAtExit(TimesBartered_QEventSource_evtSource);
    } catch (...) {
        throw;
    }
}
