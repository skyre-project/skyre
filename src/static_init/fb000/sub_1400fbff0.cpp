// name: StaticInit_RegisterAtexit_fb000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bdda0 as the exit handler)
#include "static_object.h"

extern "C" void sub_1417bdda0();

extern "C" void sub_1400fbff0() {
    crt_atexit(sub_1417bdda0);
}
