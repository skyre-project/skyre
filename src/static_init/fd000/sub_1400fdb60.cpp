// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_1433d3730  // src: GUESS (confidence: high) (only registers sub_1417c02e0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 1433d3730; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_c02e0();

extern "C" void sub_1400fdb60() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_c02e0);
}
