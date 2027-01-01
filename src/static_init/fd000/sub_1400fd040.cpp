// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf3d0 as the handler)
#include "static_object.h"

extern "C" void sub_1417bf3d0();

extern "C" void sub_1400fd040() {
    crt_atexit(sub_1417bf3d0);
}
