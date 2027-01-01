// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_141792080();

extern "C" void sub_140093050() {
    crt_atexit(sub_141792080);
}
