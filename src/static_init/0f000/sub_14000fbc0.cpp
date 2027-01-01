// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a function pointer)
#include "static_object.h"

extern "C" void sub_1417416e0();

extern "C" void sub_14000fbc0() {
    crt_atexit(sub_1417416e0);
}
