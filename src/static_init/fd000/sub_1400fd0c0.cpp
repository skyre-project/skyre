// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a3f8  // src: GUESS (confidence: high) (only registers sub_1417bf4c0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a3f8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bf4c0();

extern "C" void sub_1400fd0c0() {
    crt_atexit(sub_1417bf4c0);
}
