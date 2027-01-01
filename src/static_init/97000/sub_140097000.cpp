// name: StaticInit_AtExit_Static_ReleaseGlobalObject_1432207d8  // src: GUESS (confidence: high) (only registers sub_141792c10 for exit, which is Static_ReleaseGlobalObject; the global at 1432207d8; used by MainMenu::UpdateLoadingStatus sub_140605a40)
#include "static_object.h"

extern "C" void Static_ReleaseGlobalObject();

extern "C" void sub_140097000() {
    crt_atexit(Static_ReleaseGlobalObject);
}
