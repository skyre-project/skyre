// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .XCU initialiser that tail-calls atexit with sub_1417b8b60 as the exit handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8b60();

extern "C" void sub_1400f8420() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8b60);
}
