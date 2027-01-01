// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bc220 as the handler)
#include "static_object.h"

extern "C" void sub_1417bc220();

extern "C" void sub_1400faa80() {
    crt_atexit(sub_1417bc220);
}
