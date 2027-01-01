// name: RegisterStaticDestructor_a0000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141797f70; no class owner)
#include "static_object.h"

extern "C" void sub_141797f70();

extern "C" void sub_1400a0820() {
    crt_atexit(sub_141797f70);
}
