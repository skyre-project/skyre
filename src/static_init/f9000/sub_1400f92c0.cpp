// name: RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417ba060 as the handler)
#include "static_object.h"

extern "C" void sub_1417ba060();

extern "C" void sub_1400f92c0() {
    crt_atexit(sub_1417ba060);
}
