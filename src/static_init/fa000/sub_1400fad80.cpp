// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bc5e0 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc5e0();

extern "C" void sub_1400fad80() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc5e0);
}
