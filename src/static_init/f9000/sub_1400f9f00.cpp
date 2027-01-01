// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor-style callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb1e0();

extern "C" void sub_1400f9f00() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb1e0);
}
