// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with one function pointer, no other logic)
#include "static_object.h"

extern "C" void sub_14174a420();

extern "C" void sub_14001d210() {
    crt_atexit(sub_14174a420);
}
