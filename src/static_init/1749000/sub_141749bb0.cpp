// name: DestroyStaticEventSource_1431df5a0  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_14031c080 builds)
// Runs at exit: destroys the static event source that sub_14031c080 creates.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_1431df5a0;

extern "C" void sub_141749bb0() {
    bsevent::Destroy(BGSDefaultObjectManager_GetStaticTable_static_data);
}
