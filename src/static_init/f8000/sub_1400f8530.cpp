// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b8cb0 as the callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8cb0();

extern "C" void sub_1400f8530() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8cb0);
}
