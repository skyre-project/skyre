// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single destructor-like function pointer)
#include "static_object.h"

extern "C" void sub_1417be2f0();

extern "C" void sub_1400fc3a0() {
    crt_atexit(sub_1417be2f0);
}
