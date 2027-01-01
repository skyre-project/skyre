// name: RegisterStaticDestructor_ac000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417a0970 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_a0970();

extern "C" void sub_1400acba0() {
    crt_atexit(ReleaseGlobalRefCountedObject_a0970);
}
