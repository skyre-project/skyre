// name: RegisterStaticDtor_f8000  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_b92f0();

extern "C" void sub_1400f8980() {
    crt_atexit(ReleaseGlobalRefCountedObject_b92f0);
}
