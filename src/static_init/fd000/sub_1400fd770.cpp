// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bfe70 as its argument)
#include "static_object.h"

extern "C" void sub_1417bfe70();

extern "C" void sub_1400fd770() {
    crt_atexit(sub_1417bfe70);
}
