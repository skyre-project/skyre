// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a0c8  // src: GUESS (confidence: high) (only registers sub_1417be430 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a0c8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_be430();

extern "C" void sub_1400fc480() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_be430);
}
