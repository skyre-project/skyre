// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single cleanup function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_949c0();

extern "C" void sub_14009b2f0() {
    crt_atexit(ReleaseGlobalRefCountedObject_949c0);
}
