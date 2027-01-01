// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141791be0, registering a global destructor)
#include "static_object.h"

extern "C" void sub_141791be0();

extern "C" void sub_140092080() {
    crt_atexit(sub_141791be0);
}
