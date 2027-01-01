// name: RegisterStaticDestructor_a3000  // src: GUESS (confidence: low) (CRT .CRT$XCU initializer tail-calls atexit with sub_14179a620 as the destructor)
#include "static_object.h"

extern "C" void sub_14179a620();

extern "C" void sub_1400a3e20() {
    crt_atexit(sub_14179a620);
}
