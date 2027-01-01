// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with a single static handler)
#include "static_object.h"

extern "C" void sub_14174cfc0();

extern "C" void sub_1400221b0() {
    crt_atexit(sub_14174cfc0);
}
