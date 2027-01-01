// name: StaticInit_AtExit_ReleaseStaticRefCountedSingleton_14335a148  // src: GUESS (confidence: high) (only registers sub_1417be6b0 for exit, which is ReleaseStaticRefCountedSingleton; the global at 14335a148; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedSingleton_be6b0();

extern "C" void sub_1400fc680() {
    crt_atexit(ReleaseStaticRefCountedSingleton_be6b0);
}
