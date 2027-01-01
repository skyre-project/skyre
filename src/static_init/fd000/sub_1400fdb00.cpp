// name: StaticInit_RegisterAtexitDtor_fd000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c0290 as the callback)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPtr_c0290();

extern "C" void sub_1400fdb00() {
    crt_atexit(ReleaseStaticSharedPtr_c0290);
}
