// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with sub_14178e1d0 as the only argument)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedGlobal_8e1d0();

extern "C" void sub_14008a9b0() {
    crt_atexit(ReleaseStaticRefCountedGlobal_8e1d0);
}
