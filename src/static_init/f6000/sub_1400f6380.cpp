// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_b7fc0();

extern "C" void sub_1400f6380() {
    crt_atexit(ReleaseStaticRefCountedGlobal_b7fc0);
}
