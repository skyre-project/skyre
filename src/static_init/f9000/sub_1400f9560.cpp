// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433593d0  // src: GUESS (confidence: high) (only registers sub_1417ba420 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433593d0; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba420();

extern "C" void sub_1400f9560() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba420);
}
