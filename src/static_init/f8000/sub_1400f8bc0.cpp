// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9660 as the handler)
#include "static_object.h"

extern "C" void sub_1417b9660();

extern "C" void sub_1400f8bc0() {
    crt_atexit(sub_1417b9660);
}
