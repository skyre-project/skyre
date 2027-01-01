// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one destructor-like function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_ba5b0();

extern "C" void sub_1400f96a0() {
    crt_atexit(ReleaseGlobalSharedPtr_ba5b0);
}
