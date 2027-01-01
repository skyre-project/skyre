// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (tail-calls atexit with a static-destructor-like function from the XCU initialiser list)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb5f0();

extern "C" void sub_1400fa200() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb5f0);
}
