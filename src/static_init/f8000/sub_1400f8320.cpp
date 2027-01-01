// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit on sub_1417b8a20, a destructor-like target)
#include "static_object.h"

extern "C" void sub_1417b8a20();

extern "C" void sub_1400f8320() {
    crt_atexit(sub_1417b8a20);
}
