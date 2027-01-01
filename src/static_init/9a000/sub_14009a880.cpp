// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_141794180();

extern "C" void sub_14009a880() {
    crt_atexit(sub_141794180);
}
