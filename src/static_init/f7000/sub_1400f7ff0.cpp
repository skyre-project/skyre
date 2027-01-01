// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with a static destructor address)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8500();

extern "C" void sub_1400f7ff0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8500);
}
