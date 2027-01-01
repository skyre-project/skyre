// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .XCU initialiser tail-calls atexit with the address of sub_1417bbc80, registering a destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbc80();

extern "C" void sub_1400fa640() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbc80);
}
