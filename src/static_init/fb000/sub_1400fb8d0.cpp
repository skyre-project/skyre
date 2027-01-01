// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359d98  // src: GUESS (confidence: high) (only registers sub_1417bd4e0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359d98; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd4e0();

extern "C" void sub_1400fb8d0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd4e0);
}
