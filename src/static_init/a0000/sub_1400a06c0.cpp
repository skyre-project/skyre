// name: RegisterStaticDestructor_a0000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser whose only action is tail-calling atexit with sub_141797df0 as a destructor)
#include "static_object.h"

extern "C" void sub_141797df0();

extern "C" void sub_1400a06c0() {
    crt_atexit(sub_141797df0);
}
