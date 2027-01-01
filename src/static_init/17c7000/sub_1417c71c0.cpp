// name: ShutdownStaticHandles  // src: GUESS (confidence: low) (three guarded release blocks over globals, zeroing paired dwords, with destructor-driven cleanup; lo)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143699210;

extern "C" void sub_1417c71c0() {
    try {
        event_source::DestroyAtExit(FrameCapturedEventSource);
    } catch (...) {
        throw;
    }
}
