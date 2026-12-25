// name: DestroyEventSource  // src: GUESS (confidence: medium) (atexit destructor of the three sink arrays of a global event source)
// Destroys a global event source when the game ends.
#include "bst_event_source_destroy.h"
#include "global_names.h"  // global names

extern "C" clib::BSTEventSource DAT_1432450d0;

extern "C" void sub_14179b720() {
    bsevent::Destroy(ActorStatics_GetInstance_static_data);
}
