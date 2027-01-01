// name: StaticInit_AtExit_ReleaseRefCountedSingleton_14335a398  // src: GUESS (confidence: high) (only registers sub_1417bf2e0 for exit, which is ReleaseRefCountedSingleton; the global at 14335a398; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseRefCountedSingleton_bf2e0();

extern "C" void sub_1400fcf70() {
    crt_atexit(ReleaseRefCountedSingleton_bf2e0);
}
