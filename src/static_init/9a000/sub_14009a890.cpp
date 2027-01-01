// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417941e0 as the cleanup pointer)
#include "static_object.h"

extern "C" void ReleaseStaticGlobalBuffer_941e0();

extern "C" void sub_14009a890() {
    crt_atexit(ReleaseStaticGlobalBuffer_941e0);
}
