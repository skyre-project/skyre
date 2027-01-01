// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174a430 as the callback)
#include "static_object.h"

extern "C" void sub_14174a430();

extern "C" void sub_14001d220() {
    crt_atexit(sub_14174a430);
}
