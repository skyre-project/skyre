// name: StaticInit_AtExit_ReleaseGlobalRefCountedPtr_1433596e0  // src: GUESS (confidence: high) (only registers sub_1417bb2d0 for exit, which is ReleaseGlobalRefCountedPtr; the global at 1433596e0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedPtr_bb2d0();

extern "C" void sub_1400f9fd0() {
    crt_atexit(ReleaseGlobalRefCountedPtr_bb2d0);
}
