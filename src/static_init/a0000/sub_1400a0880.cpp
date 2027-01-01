// name: StaticInit_RegisterAtexit_a0000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141797fd0; handler's purpose unknown)
#include "static_object.h"

extern "C" void sub_141797fd0();

extern "C" void sub_1400a0880() {
    crt_atexit(sub_141797fd0);
}
