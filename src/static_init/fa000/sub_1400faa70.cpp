// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bc1d0 as the cleanup pointer)
#include "static_object.h"

extern "C" void sub_1417bc1d0();

extern "C" void sub_1400faa70() {
    crt_atexit(sub_1417bc1d0);
}
