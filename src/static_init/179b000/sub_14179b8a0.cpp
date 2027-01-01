// name: StaticInit_ReleaseGlobals  // src: GUESS (confidence: low) (three guarded holder/dword teardown pairs in a static_init folder, rethrowing EH frame)
// Runs when the game ends: destroys the event source of ShoutAttack::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143245070;

extern "C" void sub_14179b8a0() {
    try {
        event_source::DestroyAtExit(ShoutAttack_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
