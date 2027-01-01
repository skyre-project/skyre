// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void StaticInit_ReleaseGlobalRefPtr();

extern "C" void sub_1400ff350() {
    crt_atexit(StaticInit_ReleaseGlobalRefPtr);
}
