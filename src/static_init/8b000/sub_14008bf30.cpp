// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single function pointer, registering a static)
#include "static_object.h"

extern "C" void sub_14178ed30();

extern "C" void sub_14008bf30() {
    crt_atexit(sub_14178ed30);
}
