// name: StaticInit_AtExit_ReleaseStaticRefCountedSingleton_14335a2a8  // src: GUESS (confidence: high) (only registers sub_1417bed90 for exit, which is ReleaseStaticRefCountedSingleton; the global at 14335a2a8; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedSingleton_bed90();

extern "C" void sub_1400fcbb0() {
    crt_atexit(ReleaseStaticRefCountedSingleton_bed90);
}
