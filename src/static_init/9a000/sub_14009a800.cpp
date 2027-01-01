// name: StaticInit_RegisterAtexit_9a800  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141793e80 as the destructor)
#include "static_object.h"

extern "C" void sub_141793e80();

extern "C" void sub_14009a800() {
    crt_atexit(sub_141793e80);
}
