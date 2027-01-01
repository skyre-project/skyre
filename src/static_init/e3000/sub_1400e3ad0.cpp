// name: StaticInit_e3000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b0d60 as the handler)
#include "static_object.h"

extern "C" void sub_1417b0d60();

extern "C" void sub_1400e3ad0() {
    crt_atexit(sub_1417b0d60);
}
