// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one handler, no other logic)
#include "static_object.h"

extern "C" void sub_1417bc630();

extern "C" void sub_1400fae00() {
    crt_atexit(sub_1417bc630);
}
