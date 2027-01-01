// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359580  // src: GUESS (confidence: high) (only registers sub_1417babf0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359580; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_babf0();

extern "C" void sub_1400f9b00() {
    crt_atexit(ReleaseGlobalRefCountedObject_babf0);
}
