// name: RegisterStaticDestructor_9f140  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_141797320();

extern "C" void sub_14009f140() {
    crt_atexit(sub_141797320);
}
