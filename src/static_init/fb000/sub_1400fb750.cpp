// name: RegisterStaticDestructor_fb750  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedBlock();

extern "C" void sub_1400fb750() {
    crt_atexit(ReleaseGlobalRefCountedBlock);
}
