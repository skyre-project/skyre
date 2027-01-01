// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with sub_1417b9ed0, a static destructor)
#include "static_object.h"

extern "C" void sub_1417b9ed0();

extern "C" void sub_1400f91d0() {
    crt_atexit(sub_1417b9ed0);
}
