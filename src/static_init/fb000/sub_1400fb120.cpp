// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359b78  // src: GUESS (confidence: high) (only registers sub_1417bca40 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359b78; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bca40();

extern "C" void sub_1400fb120() {
    crt_atexit(ReleaseGlobalRefCountedObject_bca40);
}
