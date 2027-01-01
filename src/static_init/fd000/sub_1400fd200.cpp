// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf650 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticRefCountedObject_bf650();

extern "C" void sub_1400fd200() {
    crt_atexit(ReleaseStaticRefCountedObject_bf650);
}
