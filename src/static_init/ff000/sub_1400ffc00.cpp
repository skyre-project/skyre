// name: RegisterStaticDestructor_ff000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417c11f0, registering a static destructor)
#include "static_object.h"

extern "C" void sub_1417c11f0();

extern "C" void sub_1400ffc00() {
    crt_atexit(sub_1417c11f0);
}
