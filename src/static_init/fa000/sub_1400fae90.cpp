// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit on sub_1417bc6d0; destructor's own identity unknown)
#include "static_object.h"

extern "C" void sub_1417bc6d0();

extern "C" void sub_1400fae90() {
    crt_atexit(sub_1417bc6d0);
}
