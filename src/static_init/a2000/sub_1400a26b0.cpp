// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, so it only registers a static )
#include "static_object.h"

extern "C" void sub_141799880();

extern "C" void sub_1400a26b0() {
    crt_atexit(sub_141799880);
}
