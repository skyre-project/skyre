// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b9bb0();

extern "C" void sub_1400f8fa0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b9bb0);
}
