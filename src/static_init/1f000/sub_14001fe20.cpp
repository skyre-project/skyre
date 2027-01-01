// name: RegisterGlobalDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_14174bb00, likely a global dtor)
#include "static_object.h"

extern "C" void sub_14174bb00();

extern "C" void sub_14001fe20() {
    crt_atexit(sub_14174bb00);
}
