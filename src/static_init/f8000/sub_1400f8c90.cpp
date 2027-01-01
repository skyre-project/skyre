// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer; no engine-level name)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPtr_b9750();

extern "C" void sub_1400f8c90() {
    crt_atexit(ReleaseStaticSharedPtr_b9750);
}
