// name: RegisterStaticDestructor_e9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b2b00 as the cleanup routine)
#include "static_object.h"

extern "C" void sub_1417b2b00();

extern "C" void sub_1400e92d0() {
    crt_atexit(sub_1417b2b00);
}
