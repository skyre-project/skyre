// name: ShutdownLazyStatics  // src: GUESS (confidence: low) (three guarded pointer-global releases, each zeroing a paired dword and wrapped by sub_140ce0f30 call)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432585f0;

extern "C" void sub_1417a99c0() {
    try {
        event_source::DestroyAtExit(GetMenuStaticRecordTable_static_data);
    } catch (...) {
        throw;
    }
}
