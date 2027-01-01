// name: ItemCrafted_ShutdownEventSources  // src: GUESS (confidence: low) (static-init folder; three guarded resets of globals, one caller is ItemCrafted::GetEventSource)
// Runs when the game ends: destroys the event source of ItemCrafted::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_143256390;

extern "C" void sub_1417a58e0() {
    try {
        event_source::DestroyAtExit(ItemCrafted_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
