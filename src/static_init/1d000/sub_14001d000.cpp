// name: StaticInit_RegisterAtExit_1d000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174a310 as the cleanup routine)
#include "static_object.h"

extern "C" void sub_14174a310();

extern "C" void sub_14001d000() {
    crt_atexit(sub_14174a310);
}
