// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holder releases via sub_140ce0ed0 with dword zeroing, each followed by ca0/f30 calls; )
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244fb0;

extern "C" void sub_14179b120() {
    try {
        event_source::DestroyAtExit(PlayerCharacter_GetCrimeGoldTable_static_data);
    } catch (...) {
        throw;
    }
}
