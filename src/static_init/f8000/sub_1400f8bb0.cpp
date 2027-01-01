// name: RegisterStaticDestructor_f8bb0  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9610();

extern "C" void sub_1400f8bb0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9610);
}
