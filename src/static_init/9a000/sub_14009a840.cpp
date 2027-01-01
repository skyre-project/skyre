// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (Tail-calls atexit with sub_141794000, a CRT .CRT$XCU initialiser registering a static destructor)
#include "static_object.h"

extern "C" void ShutdownGlobalObject_94000();

extern "C" void sub_14009a840() {
    crt_atexit(ShutdownGlobalObject_94000);
}
