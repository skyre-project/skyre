// name: StaticInit_RegisterExitHandler  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with sub_141797e40 as the handler)
#include "static_object.h"

extern "C" void sub_141797e40();

extern "C" void sub_1400a06f0() {
    crt_atexit(sub_141797e40);
}
