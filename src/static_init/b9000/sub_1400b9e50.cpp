// name: RegisterStaticAtexit_b9000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417a7630 as the destructor)
#include "static_object.h"

extern "C" void sub_1417a7630();

extern "C" void sub_1400b9e50() {
    crt_atexit(sub_1417a7630);
}
