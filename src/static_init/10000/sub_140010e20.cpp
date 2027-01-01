// name: StaticInit_AtExit_ClearSinglyLinkedNodes_1421a3ed8  // src: GUESS (confidence: high) (only registers sub_141742450 for exit, which calls ClearSinglyLinkedNodes; the global at 1421a3ed8; no other use in our code)
#include "static_object.h"

extern "C" void sub_141742450();

extern "C" void sub_140010e20() {
    crt_atexit(sub_141742450);
}
