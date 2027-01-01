// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bc4a0 as the teardown)
#include "static_object.h"

extern "C" void ReleaseStaticSharedRef();

extern "C" void sub_1400fac60() {
    crt_atexit(ReleaseStaticSharedRef);
}
