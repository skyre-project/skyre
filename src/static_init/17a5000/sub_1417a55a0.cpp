// name: ItemsPickpocketed_DestroyEventSource  // src: GUESS (confidence: high) (the static belongs to ItemsPickpocketed::GetEventSource)
// Runs at exit: destroys the static event source of ItemsPickpocketed::GetEventSource.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_143256230;

extern "C" void sub_1417a55a0() {
    bsevent::Destroy(ItemsPickpocketed_GetEventSource_static_data);
}
