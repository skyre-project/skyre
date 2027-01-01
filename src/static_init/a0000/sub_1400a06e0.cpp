// name: RegisterStaticDestructor_a0000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141797e30 as the handler)
#include "static_object.h"

extern "C" void sub_141797e30();

extern "C" void sub_1400a06e0() {
    crt_atexit(sub_141797e30);
}
