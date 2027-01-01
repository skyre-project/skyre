// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_14178da10 as the destructor)
#include "static_object.h"

extern "C" void sub_14178da10();

extern "C" void sub_1400882c0() {
    crt_atexit(sub_14178da10);
}
