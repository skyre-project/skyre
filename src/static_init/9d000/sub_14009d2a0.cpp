// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141796040 as the cleanup routine)
#include "static_object.h"

extern "C" void sub_141796040();

extern "C" void sub_14009d2a0() {
    crt_atexit(sub_141796040);
}
