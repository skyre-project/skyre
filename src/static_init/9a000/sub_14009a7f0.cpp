// name: StaticInit_RegisterExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with sub_141793e20 as the handler)
#include "static_object.h"

extern "C" void sub_141793e20();

extern "C" void sub_14009a7f0() {
    crt_atexit(sub_141793e20);
}
