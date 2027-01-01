// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
#include "static_object.h"

extern "C" void StaticDeinit_ReleaseGlobalRefObj_bad30();

extern "C" void sub_1400f9be0() {
    crt_atexit(StaticDeinit_ReleaseGlobalRefObj_bad30);
}
