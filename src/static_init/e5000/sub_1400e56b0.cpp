// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b1f80 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b1f80();

extern "C" void sub_1400e56b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b1f80);
}
