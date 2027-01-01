// name: StaticInit_RegisterExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417ba880)
#include "static_object.h"

extern "C" void sub_1417ba880();

extern "C" void sub_1400f9870() {
    crt_atexit(sub_1417ba880);
}
