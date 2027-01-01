// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8da0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8da0();

extern "C" void sub_1400f85d0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8da0);
}
