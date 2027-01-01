// name: StaticInit_RegisterAtexit_fc860  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with the address of sub_1417be930)
#include "static_object.h"

extern "C" void sub_1417be930();

extern "C" void sub_1400fc860() {
    crt_atexit(sub_1417be930);
}
