// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a cleanup function)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba290();

extern "C" void sub_1400f9470() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba290);
}
