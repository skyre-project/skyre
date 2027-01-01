// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single handler pointer)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_bf6a0();

extern "C" void sub_1400fd210() {
    crt_atexit(ReleaseStaticRefCountedObject_bf6a0);
}
