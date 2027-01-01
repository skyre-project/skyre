// name: StaticInit_ReleaseTripleSlots  // src: GUESS (confidence: low) (three guarded slots each released via sub_140ce0ed0, dword reset, then sub_140ce0f30; teardown shape)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1431e01a0;

extern "C" void sub_14174b200() {
    try {
        event_source::DestroyAtExit(GetSingleton_98820_static_data);
    } catch (...) {
        throw;
    }
}
