// name: AtExitRegister_a0000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void sub_141797eb0();

extern "C" void sub_1400a0760() {
    crt_atexit(sub_141797eb0);
}
