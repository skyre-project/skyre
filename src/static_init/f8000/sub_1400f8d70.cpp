// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefObject_b9890();

extern "C" void sub_1400f8d70() {
    crt_atexit(ReleaseGlobalRefObject_b9890);
}
