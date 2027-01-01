// name: RegisterAtExitHandler_a0000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser whose only action is tail-calling atexitsub_141798010)
#include "static_object.h"

extern "C" void sub_141798010();

extern "C" void sub_1400a08c0() {
    crt_atexit(sub_141798010);
}
