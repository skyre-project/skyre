// name: ShutdownGuardedStatics  // src: GUESS (confidence: low) (releases three ptr/dword global pairs via ed0, ca0 and f30 in sequence; a teardown routine)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_14331c3c0;

extern "C" void sub_1417b1cc0() {
    try {
        event_source::DestroyAtExit(BSResource_CacheEventSource);
    } catch (...) {
        throw;
    }
}
