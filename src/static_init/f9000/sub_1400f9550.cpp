// name: StaticInit_RegisterAtexit_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417ba3d0 as the exit handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba3d0();

extern "C" void sub_1400f9550() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba3d0);
}
