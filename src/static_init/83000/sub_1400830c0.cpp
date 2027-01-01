// name: RegisterStaticDestructor_83000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14178b630 as the destructor)
#include "static_object.h"

extern "C" void sub_14178b630();

extern "C" void sub_1400830c0() {
    crt_atexit(sub_14178b630);
}
