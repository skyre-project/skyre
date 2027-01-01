// name: StaticInit_RegisterAtexit_fb000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bd6c0; no class owner)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd6c0();

extern "C" void sub_1400fba80() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd6c0);
}
