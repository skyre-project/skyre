// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417a7640 as the destructor)
#include "static_object.h"

extern "C" void sub_1417a7640();

extern "C" void sub_1400b9e60() {
    crt_atexit(sub_1417a7640);
}
