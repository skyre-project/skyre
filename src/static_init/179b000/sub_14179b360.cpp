// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holders each released if set, dword zeroed, then finalized; static_init folder)
// Runs when the game ends: destroys a static event source.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244d70;

extern "C" void sub_14179b360() {
    try {
        event_source::DestroyAtExit(PlayerCharacter_GetPickupStaticData_static_data);
    } catch (...) {
        throw;
    }
}
