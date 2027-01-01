// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bb0a0; registers a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb0a0();

extern "C" void sub_1400f9e20() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb0a0);
}
