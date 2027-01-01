// name: StaticInit_RegisterAtexit_fb840  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd440, a static destructor)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_bd440();

extern "C" void sub_1400fb840() {
    crt_atexit(AtExit_ReleaseSharedPtr_bd440);
}
