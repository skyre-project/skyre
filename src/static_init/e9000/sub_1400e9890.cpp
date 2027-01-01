// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (static initialiser tail-calls atexit with sub_1417b2d70 as the destructor)
#include "static_object.h"

extern "C" void sub_1417b2d70();

extern "C" void sub_1400e9890() {
    crt_atexit(sub_1417b2d70);
}
