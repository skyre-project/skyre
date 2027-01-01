// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_bdad0();

extern "C" void sub_1400fbe10() {
    crt_atexit(ReleaseStaticRefCountedObject_bdad0);
}
