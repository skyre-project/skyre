// name: RegisterStaticAtexit_a0000  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_141797f20 as the cleanup)
#include "static_object.h"

extern "C" void sub_141797f20();

extern "C" void sub_1400a07d0() {
    crt_atexit(sub_141797f20);
}
