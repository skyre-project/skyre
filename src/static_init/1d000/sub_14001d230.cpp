// name: RegisterStaticDestructor_1d230  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single static destructor pointer)
#include "static_object.h"

extern "C" void sub_14174a440();

extern "C" void sub_14001d230() {
    crt_atexit(sub_14174a440);
}
