// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with a single destructor pointer)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPtr_be480();

extern "C" void sub_1400fc490() {
    crt_atexit(ReleaseStaticSharedPtr_be480);
}
