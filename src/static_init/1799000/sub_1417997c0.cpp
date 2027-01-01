// name: StaticInit_EventSourceGlobals  // src: GUESS (confidence: low) (three guarded globals each released, zeroed, then re-initialized; static_init folder; caller is Drag)
// Runs when the game ends: destroys the event source of DragonSoulsGained::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243c30;

extern "C" void sub_1417997c0() {
    try {
        event_source::DestroyAtExit(DragonSoulsGained_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
