// name: StaticInit_AtExit_BSTArray_Destroy_1420b49b0  // src: GUESS (confidence: high) (only registers sub_141791fb0 for exit, which calls BSTArray_Destroy; the global at 1420b49b0; no other use in our code)
#include "static_object.h"

extern "C" void sub_141791fb0();

extern "C" void sub_140092b70() {
    crt_atexit(sub_141791fb0);
}
