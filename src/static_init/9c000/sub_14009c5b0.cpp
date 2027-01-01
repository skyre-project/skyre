// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141795790 as the destructor)
#include "static_object.h"

extern "C" void sub_141795790();

extern "C" void sub_14009c5b0() {
    crt_atexit(sub_141795790);
}
