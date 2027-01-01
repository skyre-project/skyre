// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf290 as the handler)
#include "static_object.h"

extern "C" void ReleaseGlobalSharedObject_bf290();

extern "C" void sub_1400fcf60() {
    crt_atexit(ReleaseGlobalSharedObject_bf290);
}
