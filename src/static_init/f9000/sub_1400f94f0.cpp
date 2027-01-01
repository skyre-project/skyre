// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417ba380 as the teardown)
#include "static_object.h"

extern "C" void sub_1417ba380();

extern "C" void sub_1400f94f0() {
    crt_atexit(sub_1417ba380);
}
