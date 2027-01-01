// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b1f40 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b1f40();

extern "C" void sub_1400e5580() {
    crt_atexit(ReleaseGlobalRefCountedObject_b1f40);
}
