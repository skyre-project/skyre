// name: StaticInit_a0000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141797ff0; only registers a teardown)
#include "static_object.h"

extern "C" void sub_141797ff0();

extern "C" void sub_1400a08a0() {
    crt_atexit(sub_141797ff0);
}
