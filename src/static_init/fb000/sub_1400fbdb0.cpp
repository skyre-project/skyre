// name: RegisterGlobalDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bda80, a destructor)
#include "static_object.h"

extern "C" void ReleaseStaticSharedObject_bda80();

extern "C" void sub_1400fbdb0() {
    crt_atexit(ReleaseStaticSharedObject_bda80);
}
