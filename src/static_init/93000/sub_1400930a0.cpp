// name: RegisterStaticDestructor_93000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417920d0, registering a cleanup handler)
#include "static_object.h"

extern "C" void sub_1417920d0();

extern "C" void sub_1400930a0() {
    crt_atexit(sub_1417920d0);
}
