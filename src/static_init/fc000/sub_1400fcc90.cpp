// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a2e8  // src: GUESS (confidence: high) (only registers sub_1417beed0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a2e8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_beed0();

extern "C" void sub_1400fcc90() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_beed0);
}
