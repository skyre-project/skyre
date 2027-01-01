// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with one handler, so it registers a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedSingleton_b8e90();

extern "C" void sub_1400f86c0() {
    crt_atexit(ReleaseGlobalRefCountedSingleton_b8e90);
}
