// name: BooksRead_ResetEventSourceSlots  // src: GUESS (confidence: low) (three guarded global slots released via sub_140ce0ed0, zeroed, then passed to sub_140ce0ca0; sole ca)
// Runs when the game ends: destroys the event source of BooksRead::GetEventSource.
#include "event_source_at_exit.h"
#include "global_names.h"  // global names

extern "C" event_source::SourceAtExit DAT_1431a54e0;

extern "C" void sub_141746b10() {
    try {
        event_source::DestroyAtExit(BooksRead_GetEventSource_static_data);
    } catch (...) {
        throw;
    }
}
