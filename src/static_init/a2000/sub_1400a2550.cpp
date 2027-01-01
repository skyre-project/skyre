// name: RegisterStaticDestructor_a2000  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with a single function pointer, so it registers a static )
#include "static_object.h"

extern "C" void sub_1417997b0();

extern "C" void sub_1400a2550() {
    crt_atexit(sub_1417997b0);
}
