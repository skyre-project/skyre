// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bcf90 as the global destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalSingletonRefs();

extern "C" void sub_1400fb520() {
    crt_atexit(ReleaseGlobalSingletonRefs);
}
