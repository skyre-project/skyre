// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9c50 as handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9c50();

extern "C" void sub_1400f9010() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9c50);
}
