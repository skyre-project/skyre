// name: StaticInit_RegisterAtExit_f7be0  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one unnamed handler; no class owner)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b8440();

extern "C" void sub_1400f7be0() {
    crt_atexit(ReleaseGlobalRefCountedObject_b8440);
}
