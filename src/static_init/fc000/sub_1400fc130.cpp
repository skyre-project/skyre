// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bdf80, registering a static-teardown hook)
#include "static_object.h"

extern "C" void sub_1417bdf80();

extern "C" void sub_1400fc130() {
    crt_atexit(sub_1417bdf80);
}
