// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_bc2c0();

extern "C" void sub_1400faaf0() {
    crt_atexit(ReleaseStaticRefCountedObject_bc2c0);
}
