// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with one function pointer, no other logic)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedPtr_bd9e0();

extern "C" void sub_1400fbd40() {
    crt_atexit(ReleaseGlobalSharedPtr_bd9e0);
}
