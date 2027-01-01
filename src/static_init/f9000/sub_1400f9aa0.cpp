// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359550  // src: GUESS (confidence: high) (only registers sub_1417baba0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359550; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_baba0();

extern "C" void sub_1400f9aa0() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_baba0);
}
