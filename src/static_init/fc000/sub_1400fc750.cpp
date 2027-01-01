// name: RegisterStaticDestructor_fc750  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417be840 as the handler)
#include "static_object.h"

extern "C" void sub_1417be840();

extern "C" void sub_1400fc750() {
    crt_atexit(sub_1417be840);
}
