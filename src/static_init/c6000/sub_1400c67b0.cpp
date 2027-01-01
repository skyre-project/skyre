// name: StaticInit_c6000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one destructor pointer)
#include "static_object.h"

extern "C" void sub_1417aeb00();

extern "C" void sub_1400c67b0() {
    crt_atexit(sub_1417aeb00);
}
