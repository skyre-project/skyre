// name: StaticInit_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417ba330 as the handler)
#include "static_object.h"

extern "C" void sub_1417ba330();

extern "C" void sub_1400f94e0() {
    crt_atexit(sub_1417ba330);
}
