// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser; tail-calls atexit with sub_1417bbc30, likely a static destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bbc30();

extern "C" void sub_1400fa630() {
    crt_atexit(ReleaseGlobalRefCountedObject_bbc30);
}
