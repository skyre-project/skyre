// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single function pointer, no other work)
#include "static_object.h"

extern "C" void sub_1417bdd50();

extern "C" void sub_1400fbfe0() {
    crt_atexit(sub_1417bdd50);
}
