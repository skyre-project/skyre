// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one function pointer, so it only registers a teardow)
#include "static_object.h"

extern "C" void sub_1417920c0();

extern "C" void sub_140093090() {
    crt_atexit(sub_1417920c0);
}
