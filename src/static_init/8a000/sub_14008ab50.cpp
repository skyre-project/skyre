// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initializer that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_14178e360();

extern "C" void sub_14008ab50() {
    crt_atexit(sub_14178e360);
}
