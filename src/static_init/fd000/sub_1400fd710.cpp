// name: RegisterStaticDestructor_fd710  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one static-object destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bfe20();

extern "C" void sub_1400fd710() {
    crt_atexit(ReleaseGlobalRefCountedObject_bfe20);
}
