// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_1417be980();

extern "C" void sub_1400fc870() {
    crt_atexit(sub_1417be980);
}
