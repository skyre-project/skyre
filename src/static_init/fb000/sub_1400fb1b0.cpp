// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359b98  // src: GUESS (confidence: high) (only registers sub_1417bcae0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359b98; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bcae0();

extern "C" void sub_1400fb1b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bcae0);
}
