// name: StaticInit_AtExit_ReleaseGlobalRefCounted_143358f90  // src: GUESS (confidence: high) (only registers sub_1417b8ee0 for exit, which is ReleaseGlobalRefCounted; the global at 143358f90; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCounted_b8ee0();

extern "C" void sub_1400f86d0() {
    crt_atexit(ReleaseGlobalRefCounted_b8ee0);
}
