// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_1417bfa10, likely a static object's destructor)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_bfa10();

extern "C" void sub_1400fd4a0() {
    crt_atexit(AtExit_ReleaseSharedPtr_bfa10);
}
