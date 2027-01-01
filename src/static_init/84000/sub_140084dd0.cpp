// name: StaticInit_AtExit_BSTArray_Destroy_1420b1f00  // src: GUESS (confidence: high) (only registers sub_14178bb50 for exit, which calls BSTArray_Destroy; the global at 1420b1f00; no other use in our code)
#include "static_object.h"

extern "C" void sub_14178bb50();

extern "C" void sub_140084dd0() {
    crt_atexit(sub_14178bb50);
}
