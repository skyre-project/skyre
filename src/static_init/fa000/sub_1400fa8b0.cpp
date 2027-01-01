// name: _GLOBAL__sub_I_fa000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bbf50 as the exit handler)
#include "static_object.h"

extern "C" void sub_1417bbf50();

extern "C" void sub_1400fa8b0() {
    crt_atexit(sub_1417bbf50);
}
