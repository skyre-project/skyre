// name: _GLOBAL__sub_I_fc000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one static destructor)
#include "static_object.h"

extern "C" void sub_1417bf150();

extern "C" void sub_1400fce80() {
    crt_atexit(sub_1417bf150);
}
