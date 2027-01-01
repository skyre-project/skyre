// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bffb0 as the handler)
#include "static_object.h"

extern "C" void sub_1417bffb0();

extern "C" void sub_1400fd880() {
    crt_atexit(sub_1417bffb0);
}
