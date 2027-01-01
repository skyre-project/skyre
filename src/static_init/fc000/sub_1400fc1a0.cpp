// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer, registering a static dest)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be020();

extern "C" void sub_1400fc1a0() {
    crt_atexit(ReleaseGlobalRefCountedObject_be020);
}
