// name: ReleaseStaticHolders  // src: GUESS (confidence: medium) (three guarded holder releases, each resetting a dword and making two follow-up calls; static_init fo)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143258590;

extern "C" void sub_1417a96c0() {
    try {
        event_source::DestroyAtExit(GetStaticVectorTable_static_data);
    } catch (...) {
        throw;
    }
}
