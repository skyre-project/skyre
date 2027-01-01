// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bba50, a global destructor)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPtr_bba50();

extern "C" void sub_1400fa4c0() {
    crt_atexit(ReleaseStaticSharedPtr_bba50);
}
