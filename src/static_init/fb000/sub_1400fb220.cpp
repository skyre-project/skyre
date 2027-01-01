// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .XCU initialiser that tail-calls atexit with one global cleanup function)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bcb80();

extern "C" void sub_1400fb220() {
    crt_atexit(ReleaseGlobalRefCountedObject_bcb80);
}
