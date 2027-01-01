// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single handler, sub_1417c2e70)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c2e70();

extern "C" void sub_140102cb0() {
    crt_atexit(ReleaseGlobalRefCountedObject_c2e70);
}
