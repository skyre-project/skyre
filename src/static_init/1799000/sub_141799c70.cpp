// name: ResetSpellsLearnedEventSources  // src: GUESS (confidence: low) (three global holders cleared and cleanup-guarded; sole caller is SpellsLearned::GetEventSource)
// Runs when the game ends: destroys the event source of SpellsLearned::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143243e40;

extern "C" void sub_141799c70() {
    try {
        event_source::DestroyAtExit(SpellsLearned_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
