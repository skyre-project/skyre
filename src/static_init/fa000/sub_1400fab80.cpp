// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359a18  // src: GUESS (confidence: high) (only registers sub_1417bc360 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359a18; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_bc360();

extern "C" void sub_1400fab80() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_bc360);
}
