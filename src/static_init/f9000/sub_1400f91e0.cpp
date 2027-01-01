// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b9f20, so it only registers a teardown)
#include "static_object.h"

extern "C" void sub_1417b9f20();

extern "C" void sub_1400f91e0() {
    crt_atexit(sub_1417b9f20);
}
