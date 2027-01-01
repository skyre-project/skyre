// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bb410();

extern "C" void sub_1400fa0b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bb410);
}
