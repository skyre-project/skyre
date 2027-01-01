// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417b9930, likely a global destructor)
#include "static_object.h"

extern "C" void sub_1417b9930();

extern "C" void sub_1400f8de0() {
    crt_atexit(sub_1417b9930);
}
