// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT XCU initialiser that only tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc3b0();

extern "C" void sub_1400fabe0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc3b0);
}
