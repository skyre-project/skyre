// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8a70 as the teardown)
#include "static_object.h"

extern "C" void sub_1417b8a70();

extern "C" void sub_1400f8330() {
    crt_atexit(sub_1417b8a70);
}
