// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with one function pointer, registering a static destructor)
#include "static_object.h"

extern "C" void sub_1417bbeb0();

extern "C" void sub_1400fa840() {
    crt_atexit(sub_1417bbeb0);
}
