// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335b5c8  // src: GUESS (confidence: high) (only registers sub_1417bfd80 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335b5c8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_bfd80();

extern "C" void sub_1400fd690() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_bfd80);
}
