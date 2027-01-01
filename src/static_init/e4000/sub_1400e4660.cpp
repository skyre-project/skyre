// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b1570, a static destructor)
#include "static_object.h"

extern "C" void sub_1417b1570();

extern "C" void sub_1400e4660() {
    crt_atexit(sub_1417b1570);
}
