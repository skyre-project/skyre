// name: StaticInit_AtExit_LinkedList_ClearNodes_143244cc0  // src: GUESS (confidence: high) (only registers sub_14179aca0 for exit, which calls LinkedList_ClearNodes; the global at 143244cc0; used by ProcessGlobalObjectList sub_140741d80)
#include "static_object.h"

extern "C" void sub_14179aca0();

extern "C" void sub_1400a4870() {
    crt_atexit(sub_14179aca0);
}
