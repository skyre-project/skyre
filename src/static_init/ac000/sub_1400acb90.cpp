// name: RegisterStaticDestructor_ac000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a static cleanup routine)
#include "static_object.h"

extern "C" void sub_1417a0930();

extern "C" void sub_1400acb90() {
    crt_atexit(sub_1417a0930);
}
