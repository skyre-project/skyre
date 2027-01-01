// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b9d90 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9d90();

extern "C" void sub_1400f90f0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9d90);
}
