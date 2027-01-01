// name: StaticInit_AtExit_BSTArray_Destroy_14209e438  // src: GUESS (confidence: high) (only registers sub_14174dc70 for exit, which calls BSTArray_Destroy; the global at 14209e438; no other use in our code)
#include "static_object.h"

extern "C" void sub_14174dc70();

extern "C" void sub_140023460() {
    crt_atexit(sub_14174dc70);
}
