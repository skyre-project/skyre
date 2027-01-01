// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc590();

extern "C" void sub_1400fad70() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc590);
}
