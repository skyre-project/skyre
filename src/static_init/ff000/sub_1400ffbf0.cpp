// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c11b0, registering a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_c11b0();

extern "C" void sub_1400ffbf0() {
    crt_atexit(ReleaseGlobalRefCountedObject_c11b0);
}
