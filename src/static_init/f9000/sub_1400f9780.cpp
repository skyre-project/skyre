// name: StaticInit_RegisterAtexit_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one static-teardown function)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba6f0();

extern "C" void sub_1400f9780() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba6f0);
}
