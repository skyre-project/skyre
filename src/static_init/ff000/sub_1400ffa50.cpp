// name: StaticInit_ff000_RegisterAtexit  // src: GUESS (confidence: medium) (XCU static initialiser tail-calls atexit with sub_1417c10d0; no Bethesda class owns it)
#include "static_object.h"

extern "C" void sub_1417c10d0();

extern "C" void sub_1400ffa50() {
    crt_atexit(sub_1417c10d0);
}
