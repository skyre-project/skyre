// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359c58  // src: GUESS (confidence: high) (only registers sub_1417bcea0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359c58; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bcea0();

extern "C" void sub_1400fb450() {
    crt_atexit(ReleaseGlobalRefCountedObject_bcea0);
}
