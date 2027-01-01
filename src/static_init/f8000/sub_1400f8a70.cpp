// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single static-teardown function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9480();

extern "C" void sub_1400f8a70() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9480);
}
