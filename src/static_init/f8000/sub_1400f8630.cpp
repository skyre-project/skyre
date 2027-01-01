// name: StaticInit_f8630_RegisterAtExit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8df0 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8df0();

extern "C" void sub_1400f8630() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8df0);
}
