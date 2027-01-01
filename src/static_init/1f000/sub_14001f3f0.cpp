// name: StaticInit_RegisterAtexitCleanup  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a fixed function pointer; callback purpose unknown)
#include "static_object.h"

extern "C" void sub_14174b5c0();

extern "C" void sub_14001f3f0() {
    crt_atexit(sub_14174b5c0);
}
