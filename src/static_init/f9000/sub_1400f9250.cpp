// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .XCU initialiser tail-calls atexit with sub_1417b9fc0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9fc0();

extern "C" void sub_1400f9250() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9fc0);
}
