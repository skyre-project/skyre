// name: ReleaseStaticGlobals  // src: GUESS (confidence: medium) (three guarded holder releases, each zeroing a paired dword, bracketed by sub_140ce0f30 calls; static)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1432430f0;

extern "C" void sub_141798ba0() {
    try {
        event_source::DestroyAtExit(Actors_GetSingleton_static_pListenerSet);
    } catch (...) {
        throw;
    }
}
