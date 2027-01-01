// name: RegisterStaticDestructor_fc4f0  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a static teardown function)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_be4d0();

extern "C" void sub_1400fc4f0() {
    crt_atexit(ReleaseStaticRefCountedGlobal_be4d0);
}
