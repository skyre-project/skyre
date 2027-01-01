// name: StaticInit_c3000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single destructor thunk)
#include "static_object.h"

extern "C" void sub_1417acdd0();

extern "C" void sub_1400c31d0() {
    crt_atexit(sub_1417acdd0);
}
