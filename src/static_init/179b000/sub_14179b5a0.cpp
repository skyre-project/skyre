// name: LocationDiscovery_DestroyEventSource  // src: GUESS (confidence: high) (the static belongs to LocationDiscovery::GetEventSource)
// Runs at exit: destroys the static event source of LocationDiscovery::GetEventSource.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_143244dd0;

extern "C" void sub_14179b5a0() {
    bsevent::Destroy(LocationDiscovery_GetEventSource_static_data);
}
