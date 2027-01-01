// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_1417b1850();

extern "C" void sub_1400e48f0() {
    crt_atexit(sub_1417b1850);
}
