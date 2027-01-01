// name: StaticInit_f9000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a destructor pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba4c0();

extern "C" void sub_1400f95d0() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba4c0);
}
