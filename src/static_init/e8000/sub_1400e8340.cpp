// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b2410 as the exit handler)
#include "static_object.h"

extern "C" void sub_1417b2410();

extern "C" void sub_1400e8340() {
    crt_atexit(sub_1417b2410);
}
