// name: RegisterAtexitStaticInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_1417b9070();

extern "C" void sub_1400f8820() {
    crt_atexit(sub_1417b9070);
}
