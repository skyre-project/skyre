// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls atexit with one function pointer, no other logic)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_b96b0();

extern "C" void sub_1400f8c20() {
    crt_atexit(ReleaseStaticRefCountedObject_b96b0);
}
