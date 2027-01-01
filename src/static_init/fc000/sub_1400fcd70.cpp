// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a328  // src: GUESS (confidence: high) (only registers sub_1417bf010 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a328; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bf010();

extern "C" void sub_1400fcd70() {
    crt_atexit(sub_1417bf010);
}
