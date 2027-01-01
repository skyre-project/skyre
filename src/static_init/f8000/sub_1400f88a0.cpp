// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b91b0 as the destructor)
#include "static_object.h"

extern "C" void sub_1417b91b0();

extern "C" void sub_1400f88a0() {
    crt_atexit(sub_1417b91b0);
}
