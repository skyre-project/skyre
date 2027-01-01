// name: RegisterStaticDestructor_1f000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor pointer)
#include "static_object.h"

extern "C" void sub_14174b620();

extern "C" void sub_14001f450() {
    crt_atexit(sub_14174b620);
}
