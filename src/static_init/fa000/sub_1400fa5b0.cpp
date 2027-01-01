// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a destructor pointer)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bbbe0();

extern "C" void sub_1400fa5b0() {
    crt_atexit(ReleaseGlobalSharedPtr_bbbe0);
}
