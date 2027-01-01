// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bef20 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_17be000();

extern "C" void sub_1400fcca0() {
    crt_atexit(ReleaseGlobalSharedPtr_17be000);
}
