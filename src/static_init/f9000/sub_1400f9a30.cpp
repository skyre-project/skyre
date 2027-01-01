// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedObject_bab00();

extern "C" void sub_1400f9a30() {
    crt_atexit(ReleaseGlobalSharedObject_bab00);
}
