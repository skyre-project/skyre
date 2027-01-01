// name: RegisterStaticDestructorAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174b170, a static destructor)
#include "static_object.h"

extern "C" void sub_14174b170();

extern "C" void sub_14001efd0() {
    crt_atexit(sub_14174b170);
}
