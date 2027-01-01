// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359500  // src: GUESS (confidence: high) (only registers sub_1417ba970 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359500; no other use in our code)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba970();

extern "C" void sub_1400f9940() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba970);
}
