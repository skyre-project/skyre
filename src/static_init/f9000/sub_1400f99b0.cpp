// name: StaticInit_f9000_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417baa10 as the handler)
#include "static_object.h"

extern "C" void ReleaseStaticSharedPtr_AtExit();

extern "C" void sub_1400f99b0() {
    crt_atexit(ReleaseStaticSharedPtr_AtExit);
}
