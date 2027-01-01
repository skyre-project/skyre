// name: StaticInit_RegisterAtexitCleanup  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417befc0 as the callback)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_befc0();

extern "C" void sub_1400fcd10() {
    crt_atexit(AtExit_ReleaseSharedPtr_befc0);
}
