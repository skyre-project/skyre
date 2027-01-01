// name: StaticInit_AtExit_ReleaseGlobalRefCountedPtr_143359ed8  // src: GUESS (confidence: high) (only registers sub_1417bdb20 for exit, which is ReleaseGlobalRefCountedPtr; the global at 143359ed8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedPtr_bdb20();

extern "C" void sub_1400fbe20() {
    crt_atexit(ReleaseGlobalRefCountedPtr_bdb20);
}
