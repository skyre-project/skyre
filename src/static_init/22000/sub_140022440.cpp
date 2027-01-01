// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, so it only registers a global )
#include "static_object.h"

extern "C" void sub_14174d180();

extern "C" void sub_140022440() {
    crt_atexit(sub_14174d180);
}
