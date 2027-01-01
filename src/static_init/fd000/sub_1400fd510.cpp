// name: StaticInit_RegisterAtexit_fd510  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with one function pointer, nothing else)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_bfab0();

extern "C" void sub_1400fd510() {
    crt_atexit(AtExit_ReleaseSharedPtr_bfab0);
}
