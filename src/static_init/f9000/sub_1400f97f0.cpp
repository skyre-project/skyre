// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single static-teardown function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_ba790();

extern "C" void sub_1400f97f0() {
    crt_atexit(ReleaseGlobalRefCountedObject_ba790);
}
