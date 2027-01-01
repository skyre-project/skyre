// name: RegisterStaticDestructor_fa370  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single callback address)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb8c0();

extern "C" void sub_1400fa370() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb8c0);
}
