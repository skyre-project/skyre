// name: ReleaseEventSourceStatics  // src: GUESS (confidence: low) (three holder-release blocks with paired dword resets; caller is LevelIncrease::GetEventSource, so gu)
// Runs when the game ends: destroys the event source of LevelIncrease::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143244920;

extern "C" void sub_14179aa90() {
    try {
        event_source::DestroyAtExit(LevelIncrease_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
