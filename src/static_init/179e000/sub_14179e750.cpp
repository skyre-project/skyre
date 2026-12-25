// name: DestroyStaticEventSource_1432504f0  // src: GUESS (confidence: medium) (destroys the three sink lists of the static that sub_1407b4740 builds)
// Runs at exit: destroys the static event source that sub_1407b4740 creates.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_1432504f0;

extern "C" void sub_14179e750() {
    bsevent::Destroy(SpellAttack_QEventSource_static_data);
}
