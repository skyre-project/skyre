// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with a single destructor pointer)
#include "static_object.h"

extern "C" void sub_1417bd7b0();

extern "C" void sub_1400fbb90() {
    crt_atexit(sub_1417bd7b0);
}
