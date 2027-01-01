// name: StaticInit_RegisterAtexit_9c5c0  // src: GUESS (confidence: medium) (CRT XCU initialiser; tail-calls atexit with the address of sub_1417957b0)
#include "static_object.h"

extern "C" void sub_1417957b0();

extern "C" void sub_14009c5c0() {
    crt_atexit(sub_1417957b0);
}
