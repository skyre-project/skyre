// name: StaticInit_RegisterAtexitCleanup  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one callback)
#include "static_object.h"

extern "C" void sub_1417bcfe0();

extern "C" void sub_1400fb530() {
    crt_atexit(sub_1417bcfe0);
}
