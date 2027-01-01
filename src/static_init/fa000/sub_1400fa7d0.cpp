// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bbe10 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedObject_bbe10();

extern "C" void sub_1400fa7d0() {
    crt_atexit(ReleaseGlobalSharedObject_bbe10);
}
