// name: RegisterStaticAtExitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with sub_14178a120; the registered handler is u)
#include "static_object.h"

extern "C" void sub_14178a120();

extern "C" void sub_140080640() {
    crt_atexit(sub_14178a120);
}
