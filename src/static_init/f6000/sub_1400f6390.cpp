// name: RegisterStaticDestructor_f6000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_Atexit();

extern "C" void sub_1400f6390() {
    crt_atexit(ReleaseGlobalSharedPtr_Atexit);
}
