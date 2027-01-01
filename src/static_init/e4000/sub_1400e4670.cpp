// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b1580 as the handler)
#include "static_object.h"

extern "C" void sub_1417b1580();

extern "C" void sub_1400e4670() {
    crt_atexit(sub_1417b1580);
}
