// name: RegisterStaticDestructor_93000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417928b0, a global destructor)
#include "static_object.h"

extern "C" void sub_1417928b0();

extern "C" void sub_140093bb0() {
    crt_atexit(sub_1417928b0);
}
