// name: RegisterAtExitDestructor_ed000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one handler pointer)
#include "static_object.h"

extern "C" void sub_1417b50e0();

extern "C" void sub_1400ed6d0() {
    crt_atexit(sub_1417b50e0);
}
