// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, nothing else)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bf8d0();

extern "C" void sub_1400fd3c0() {
    crt_atexit(ReleaseGlobalRefCountedObject_bf8d0);
}
