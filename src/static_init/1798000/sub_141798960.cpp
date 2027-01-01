// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three null-guarded releases of global holders, each followed by zeroing a dword and a flush call)
// Runs when the game ends: destroys the event source of ActorKill::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243030;

extern "C" void sub_141798960() {
    try {
        event_source::DestroyAtExit(ActorKill_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
