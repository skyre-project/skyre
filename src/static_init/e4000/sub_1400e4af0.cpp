// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with one function pointer, nothing else)
#include "static_object.h"

extern "C" void sub_1417b1a30();

extern "C" void sub_1400e4af0() {
    crt_atexit(sub_1417b1a30);
}
