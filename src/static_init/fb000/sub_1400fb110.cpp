// name: _GLOBAL__sub_I_fb110  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one static-destructor callback)
#include "static_object.h"

extern "C" void sub_1417bc9f0();

extern "C" void sub_1400fb110() {
    crt_atexit(sub_1417bc9f0);
}
