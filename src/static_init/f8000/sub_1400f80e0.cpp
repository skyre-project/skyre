// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8690 as the callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8690();

extern "C" void sub_1400f80e0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8690);
}
