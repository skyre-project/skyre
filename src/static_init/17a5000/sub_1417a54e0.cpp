// name: ChestsLooted_DestroyEventSource  // src: GUESS (confidence: high) (the static belongs to ChestsLooted::GetEventSource)
// Runs at exit: destroys the static event source of ChestsLooted::GetEventSource.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_1432561d0;

extern "C" void sub_1417a54e0() {
    bsevent::Destroy(ChestsLooted_GetEventSource_static_data);
}
