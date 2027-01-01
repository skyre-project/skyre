// name: StaticInit_RegisterAtexit_fc9e0  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417beb60 as the teardown)
#include "static_object.h"

extern "C" void sub_1417beb60();

extern "C" void sub_1400fc9e0() {
    crt_atexit(sub_1417beb60);
}
