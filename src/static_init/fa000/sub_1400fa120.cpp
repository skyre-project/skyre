// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseRefCountedGlobal_bb4b0();

extern "C" void sub_1400fa120() {
    crt_atexit(ReleaseRefCountedGlobal_bb4b0);
}
