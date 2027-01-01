// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initializer that tail-calls atexit with sub_14174b610 as the destructor)
#include "static_object.h"

extern "C" void sub_14174b610();

extern "C" void sub_14001f440() {
    crt_atexit(sub_14174b610);
}
