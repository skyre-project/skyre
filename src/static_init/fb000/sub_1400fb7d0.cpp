// name: StaticInit_RegisterAtexit_fb000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one handler pointer, no other logic)
#include "static_object.h"

extern "C" void sub_1417bd3a0();

extern "C" void sub_1400fb7d0() {
    crt_atexit(sub_1417bd3a0);
}
