// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, registering a global destructo)
#include "static_object.h"

extern "C" void sub_141792090();

extern "C" void sub_140093060() {
    crt_atexit(sub_141792090);
}
