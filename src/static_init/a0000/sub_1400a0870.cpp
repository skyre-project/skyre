// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with sub_141797fc0 as the argument)
#include "static_object.h"

extern "C" void sub_141797fc0();

extern "C" void sub_1400a0870() {
    crt_atexit(sub_141797fc0);
}
