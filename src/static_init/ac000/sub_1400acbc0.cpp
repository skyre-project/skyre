// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417a09f0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_a09f0();

extern "C" void sub_1400acbc0() {
    crt_atexit(ReleaseGlobalRefCountedObject_a09f0);
}
