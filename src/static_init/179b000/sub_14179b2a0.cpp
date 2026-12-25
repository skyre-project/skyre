// name: DestroyStaticEventSource_143244e90  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_14076eac0 builds; PayFine uses it)
// Runs at exit: destroys the static event source that sub_14076eac0 creates.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_143244e90;

extern "C" void sub_14179b2a0() {
    bsevent::Destroy(GetFineRecordTable_static_data);
}
