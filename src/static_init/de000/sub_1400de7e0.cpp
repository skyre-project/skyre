// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417b0bd0 as the destructor; owning class unknown)
#include "static_object.h"

extern "C" void sub_1417b0bd0();

extern "C" void sub_1400de7e0() {
    crt_atexit(sub_1417b0bd0);
}
