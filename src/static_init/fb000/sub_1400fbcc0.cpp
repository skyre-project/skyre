// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_1417bd940();

extern "C" void sub_1400fbcc0() {
    crt_atexit(sub_1417bd940);
}
