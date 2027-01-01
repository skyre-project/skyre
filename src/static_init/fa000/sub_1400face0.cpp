// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedPtr_bc4f0();

extern "C" void sub_1400face0() {
    crt_atexit(ReleaseGlobalRefCountedPtr_bc4f0);
}
