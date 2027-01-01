// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor-like function pointer)
#include "static_object.h"

extern "C" void sub_1417bd850();

extern "C" void sub_1400fbc20() {
    crt_atexit(sub_1417bd850);
}
