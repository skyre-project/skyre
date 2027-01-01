// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141791950 as the destructor)
#include "static_object.h"

extern "C" void sub_141791950();

extern "C" void sub_140091dd0() {
    crt_atexit(sub_141791950);
}
