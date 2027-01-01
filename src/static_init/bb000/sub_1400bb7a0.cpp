// name: StaticInit_RegisterAtexit_bb000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_1417a84b0();

extern "C" void sub_1400bb7a0() {
    crt_atexit(sub_1417a84b0);
}
