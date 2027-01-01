// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_14335a008  // src: GUESS (confidence: high) (only registers sub_1417be070 for exit, which is ReleaseGlobalSharedPtr; the global at 14335a008; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_be070();

extern "C" void sub_1400fc1d0() {
    crt_atexit(ReleaseGlobalSharedPtr_be070);
}
