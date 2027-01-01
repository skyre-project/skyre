// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single destructor pointer)
#include "static_object.h"

extern "C" void sub_1417bd120();

extern "C" void sub_1400fb610() {
    crt_atexit(sub_1417bd120);
}
