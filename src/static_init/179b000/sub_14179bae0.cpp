// name: DestroyStaticEventSource_143245190  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_14076f510 builds)
// Runs at exit: destroys the static event source that sub_14076f510 creates.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_143245190;

extern "C" void sub_14179bae0() {
    bsevent::Destroy(Actor_GetSingletonInstance_static_data);
}
