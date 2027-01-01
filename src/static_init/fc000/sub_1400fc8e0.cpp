// name: StaticInit_AtExit_ReleaseGlobalRefCounted_14335a1d8  // src: GUESS (confidence: high) (only registers sub_1417bea20 for exit, which is ReleaseGlobalRefCounted; the global at 14335a1d8; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417bea20();

extern "C" void sub_1400fc8e0() {
    crt_atexit(sub_1417bea20);
}
