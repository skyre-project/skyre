// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_141798060 as the handler)
#include "static_object.h"

extern "C" void sub_141798060();

extern "C" void sub_1400a0910() {
    crt_atexit(sub_141798060);
}
