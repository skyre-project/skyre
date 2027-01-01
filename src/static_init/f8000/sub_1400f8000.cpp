// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b8550 as the callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8550();

extern "C" void sub_1400f8000() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8550);
}
