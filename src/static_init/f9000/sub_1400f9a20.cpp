// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417baab0 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalRefCountedObject_baab0();

extern "C" void sub_1400f9a20() {
    crt_atexit(ReleaseGlobalRefCountedObject_baab0);
}
