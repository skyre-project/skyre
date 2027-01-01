// name: ReleaseStaticGlobals  // src: GUESS (confidence: low) (three guarded teardown blocks clearing global pointer/dword pairs, called once at shutdown)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432507b0;

extern "C" void sub_14179fc30() {
    try {
        event_source::DestroyAtExit(GetAIStaticData_static_data);
    } catch (...) {
        throw;
    }
}
