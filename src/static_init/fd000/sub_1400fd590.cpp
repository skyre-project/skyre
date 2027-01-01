// name: RegisterStaticDtor_fd590  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bfba0; no class owner)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_bfba0();

extern "C" void sub_1400fd590() {
    crt_atexit(ReleaseGlobalRefCountedObject_bfba0);
}
