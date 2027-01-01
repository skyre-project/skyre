// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a500  // src: GUESS (confidence: high) (only registers sub_1417bf9c0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a500; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bf9c0();

extern "C" void sub_1400fd440() {
    crt_atexit(sub_1417bf9c0);
}
