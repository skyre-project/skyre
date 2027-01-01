// name: RegisterStaticDestructor_9d640  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141796310 as the cleanup callback)
#include "static_object.h"

extern "C" void sub_141796310();

extern "C" void sub_14009d640() {
    crt_atexit(sub_141796310);
}
