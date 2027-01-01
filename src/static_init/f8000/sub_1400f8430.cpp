// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single function pointer, a static destructor registrati)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8bb0();

extern "C" void sub_1400f8430() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8bb0);
}
