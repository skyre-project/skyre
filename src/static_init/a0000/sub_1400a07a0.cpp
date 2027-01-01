// name: RegisterStaticDestructor_a0000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_141797ef0();

extern "C" void sub_1400a07a0() {
    crt_atexit(sub_141797ef0);
}
