// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14174b300 as the handler)
#include "static_object.h"

extern "C" void sub_14174b300();

extern "C" void sub_14001f0a0() {
    crt_atexit(sub_14174b300);
}
