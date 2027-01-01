// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bf470();

extern "C" void sub_1400fd0b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bf470);
}
