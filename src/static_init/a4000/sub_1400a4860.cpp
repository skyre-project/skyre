// name: RegisterStaticDtor_a4860  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_14179ac90, so it registers a static destructor)
#include "static_object.h"

extern "C" void sub_14179ac90();

extern "C" void sub_1400a4860() {
    crt_atexit(sub_14179ac90);
}
