// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417a49b0)
#include "static_object.h"

extern "C" void sub_1417a49b0();

extern "C" void sub_1400b4170() {
    crt_atexit(sub_1417a49b0);
}
