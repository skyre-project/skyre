// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer, no other work)
#include "static_object.h"

extern "C" void sub_14178f8b0();

extern "C" void sub_14008d030() {
    crt_atexit(sub_14178f8b0);
}
