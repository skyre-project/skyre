// name: RegisterAtexitDestructor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit on one destructor thunk; target global unknown)
#include "static_object.h"

extern "C" void sub_1417bbfa0();

extern "C" void sub_1400fa8c0() {
    crt_atexit(sub_1417bbfa0);
}
