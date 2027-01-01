// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bb320 as the handler)
#include "static_object.h"

extern "C" void sub_1417bb320();

extern "C" void sub_1400f9fe0() {
    crt_atexit(sub_1417bb320);
}
