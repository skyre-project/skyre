// name: InitStaticSmartPtrSlots  // src: GUESS (confidence: low) (three slots each release-if-set, zero a dword, then call ca0/f30; looks like static init of globals)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244f50;

extern "C" void sub_14179b420() {
    try {
        event_source::DestroyAtExit(GetEscapeStateSingleton_static_data);
    } catch (...) {
        throw;
    }
}
