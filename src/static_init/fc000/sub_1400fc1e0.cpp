// name: RegisterStaticDestructor_fc1e0  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417be0c0, so it registers a static destruc)
#include "static_object.h"

extern "C" void sub_1417be0c0();

extern "C" void sub_1400fc1e0() {
    crt_atexit(sub_1417be0c0);
}
