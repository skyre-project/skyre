// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417be750; no class owner)
#include "static_object.h"

extern "C" void sub_1417be750();

extern "C" void sub_1400fc6f0() {
    crt_atexit(sub_1417be750);
}
