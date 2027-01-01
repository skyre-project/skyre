// name: StaticInit_fa000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bc450();

extern "C" void sub_1400fac50() {
    crt_atexit(ReleaseGlobalRefCountedObject_bc450);
}
