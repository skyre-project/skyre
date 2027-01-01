// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer argument)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bd8a0();

extern "C" void sub_1400fbc30() {
    crt_atexit(ReleaseGlobalRefCountedObject_bd8a0);
}
