// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd210 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedObjectRef();

extern "C" void sub_1400fb6e0() {
    crt_atexit(ReleaseGlobalSharedObjectRef);
}
