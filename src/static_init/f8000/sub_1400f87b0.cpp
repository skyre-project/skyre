// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b8fd0 as the cleanup routine)
#include "static_object.h"

extern "C" void sub_1417b8fd0();

extern "C" void sub_1400f87b0() {
    crt_atexit(sub_1417b8fd0);
}
