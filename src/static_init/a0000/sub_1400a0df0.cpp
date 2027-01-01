// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141798220 as the handler)
#include "static_object.h"

extern "C" void sub_141798220();

extern "C" void sub_1400a0df0() {
    crt_atexit(sub_141798220);
}
