// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf0b0; the handler's own identity is unknown)
#include "static_object.h"

extern "C" void sub_1417bf0b0();

extern "C" void sub_1400fcdf0() {
    crt_atexit(sub_1417bf0b0);
}
