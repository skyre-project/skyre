// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bb690 as the handler)
#include "static_object.h"

extern "C" void sub_1417bb690();

extern "C" void sub_1400fa240() {
    crt_atexit(sub_1417bb690);
}
