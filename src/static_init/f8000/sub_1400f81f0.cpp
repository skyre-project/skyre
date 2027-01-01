// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b87e0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b87e0();

extern "C" void sub_1400f81f0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b87e0);
}
