// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (Three guarded releases of global holder objects, each zeroing a dword and calling a destructor-like )
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244e30;

extern "C" void sub_14179b7e0() {
    try {
        event_source::DestroyAtExit(Actors_GetSingleton_static_data);
    } catch (...) {
        throw;
    }
}
