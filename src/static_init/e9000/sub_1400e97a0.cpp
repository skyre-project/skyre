// name: StaticInit_RegisterAtexit_e97a0  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b2d10, a global destructor)
#include "static_object.h"

extern "C" void sub_1417b2d10();

extern "C" void sub_1400e97a0() {
    crt_atexit(sub_1417b2d10);
}
