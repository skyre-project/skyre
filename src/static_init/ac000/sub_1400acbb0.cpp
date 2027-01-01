// name: StaticInit_ac000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_a09b0();

extern "C" void sub_1400acbb0() {
    crt_atexit(ReleaseGlobalRefCountedObject_a09b0);
}
