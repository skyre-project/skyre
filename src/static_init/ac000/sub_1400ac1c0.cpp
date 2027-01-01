// name: ac000_StaticInit  // src: GUESS (confidence: low) (single tail call to atexit registering sub_14179fdc0, a .CRT$XCU initialiser)
#include "static_object.h"

extern "C" void sub_14179fdc0();

extern "C" void sub_1400ac1c0() {
    crt_atexit(sub_14179fdc0);
}
