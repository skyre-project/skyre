// name: RegisterAtexitDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417b8f80 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_b8f80();

extern "C" void sub_1400f8740() {
    crt_atexit(ReleaseStaticRefCountedObject_b8f80);
}
