// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417b1700, a static object's destructor)
#include "static_object.h"

extern "C" void sub_1417b1700();

extern "C" void sub_1400e4760() {
    crt_atexit(sub_1417b1700);
}
