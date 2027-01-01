// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: low) (CRT XCU initialiser; tail-calls atexit with sub_1417bcd60 as the only work)
#include "static_object.h"

extern "C" void sub_1417bcd60();

extern "C" void sub_1400fb370() {
    crt_atexit(sub_1417bcd60);
}
