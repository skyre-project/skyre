// name: DestroySoulsTrappedEventSource  // src: GUESS (confidence: medium) (atexit destructor registered in SoulsTrapped::GetEventSource)
// Destroys the event source of the "souls trapped" event when the game ends.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_143243de0;

extern "C" void sub_141799bb0() {
    bsevent::Destroy(SoulsTrapped_GetEventSource_static_data);
}
