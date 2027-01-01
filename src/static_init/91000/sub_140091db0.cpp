// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417918d0 as the argument)
#include "static_object.h"

extern "C" void sub_1417918d0();

extern "C" void sub_140091db0() {
    crt_atexit(sub_1417918d0);
}
