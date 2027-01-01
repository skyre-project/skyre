// name: _GLOBAL__sub_I_9b2d0_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_141794940 as the handler)
#include "static_object.h"

extern "C" void sub_141794940();

extern "C" void sub_14009b2d0() {
    crt_atexit(sub_141794940);
}
