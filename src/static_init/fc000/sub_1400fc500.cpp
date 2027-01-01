// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with the sub_1417be520 callback)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_be520();

extern "C" void sub_1400fc500() {
    crt_atexit(AtExit_ReleaseSharedPtr_be520);
}
