// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with one function pointer; the registered targe)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_bb0f0();

extern "C" void sub_1400f9e80() {
    crt_atexit(ReleaseStaticSharedObject_bb0f0);
}
