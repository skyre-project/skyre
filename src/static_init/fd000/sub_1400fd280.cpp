// name: StaticInit_RegisterAtexitDtor_fd280  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf740 as the destructor)
#include "static_object.h"

extern "C" void sub_1417bf740();

extern "C" void sub_1400fd280() {
    crt_atexit(sub_1417bf740);
}
