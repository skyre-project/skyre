// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer, so it registers a static )
#include "static_object.h"

extern "C" void sub_14179cdf0();

extern "C" void sub_1400a6ea0() {
    crt_atexit(sub_14179cdf0);
}
