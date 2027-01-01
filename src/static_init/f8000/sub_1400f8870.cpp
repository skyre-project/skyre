// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9160, a destructor-style callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9160();

extern "C" void sub_1400f8870() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9160);
}
