// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with a single destructor-like function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefPtr();

extern "C" void sub_1400faa10() {
    crt_atexit(ReleaseGlobalRefPtr);
}
