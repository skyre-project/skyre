// name: StaticInit_a0000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141797de0 as the cleanup callback)
#include "static_object.h"

extern "C" void sub_141797de0();

extern "C" void sub_1400a06b0() {
    crt_atexit(sub_141797de0);
}
