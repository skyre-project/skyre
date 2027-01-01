// name: RegisterGlobalDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_be200();

extern "C" void sub_1400fc2b0() {
    crt_atexit(ReleaseStaticRefCountedObject_be200);
}
