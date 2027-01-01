// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bfb50 as the cleanup)
#include "static_object.h"

extern "C" void sub_1417bfb50();

extern "C" void sub_1400fd580() {
    crt_atexit(sub_1417bfb50);
}
