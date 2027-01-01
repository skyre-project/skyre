// name: StaticInit_RegisterAtexit_fd9f0  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with a single handler, no engine logic)
#include "static_object.h"

extern "C" void sub_1417c0100();

extern "C" void sub_1400fd9f0() {
    crt_atexit(sub_1417c0100);
}
