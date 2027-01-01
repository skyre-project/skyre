// name: _GLOBAL__sub_I_9a000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .XCU initialiser; tail-calls atexit with sub_141793dc0 as the destructor)
#include "static_object.h"

extern "C" void ReleaseStaticGlobalBuffer_93dc0();

extern "C" void sub_14009a7e0() {
    crt_atexit(ReleaseStaticGlobalBuffer_93dc0);
}
