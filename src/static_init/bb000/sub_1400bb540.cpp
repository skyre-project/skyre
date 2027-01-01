// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417a82c0 as the handler)
#include "static_object.h"

extern "C" void sub_1417a82c0();

extern "C" void sub_1400bb540() {
    crt_atexit(sub_1417a82c0);
}
