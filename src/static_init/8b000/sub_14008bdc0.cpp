// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14178ec10 as the handler)
#include "static_object.h"

extern "C" void sub_14178ec10();

extern "C" void sub_14008bdc0() {
    crt_atexit(sub_14178ec10);
}
