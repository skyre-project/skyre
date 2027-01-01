// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedObject_b9f70();

extern "C" void sub_1400f9240() {
    crt_atexit(ReleaseGlobalSharedObject_b9f70);
}
