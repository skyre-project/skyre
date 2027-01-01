// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single handler, so it registers a static dest)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bf5b0();

extern "C" void sub_1400fd190() {
    crt_atexit(ReleaseGlobalRefCountedObject_bf5b0);
}
