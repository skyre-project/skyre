// name: StaticInit_RegisterAtexitDtor_fb0b0  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a static cleanup routine)
#include "static_object.h"

extern "C" void sub_1417bc9a0();

extern "C" void sub_1400fb0b0() {
    crt_atexit(sub_1417bc9a0);
}
