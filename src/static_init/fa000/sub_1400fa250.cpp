// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_1417bb6e0();

extern "C" void sub_1400fa250() {
    crt_atexit(sub_1417bb6e0);
}
