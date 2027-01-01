// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417be340 as the destructor)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_be340();

extern "C" void sub_1400fc3b0() {
    crt_atexit(ReleaseGlobalRefCountedObject_be340);
}
