// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359850  // src: GUESS (confidence: high) (only registers sub_1417bbaa0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359850; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bbaa0();

extern "C" void sub_1400fa4d0() {
    crt_atexit(sub_1417bbaa0);
}
