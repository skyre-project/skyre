// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one unnamed destructor-like function)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b7ef0();

extern "C" void sub_1400f6290() {
    crt_atexit(ReleaseGlobalRefCountedObject_b7ef0);
}
