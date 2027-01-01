// name: StaticInit_RegisterAtExitDtor_fb1a0  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a destructor-like routine)
#include "static_object.h"

extern "C" void static_init_ReleaseGlobalRefCounted();

extern "C" void sub_1400fb1a0() {
    crt_atexit(static_init_ReleaseGlobalRefCounted);
}
