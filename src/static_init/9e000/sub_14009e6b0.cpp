// name: RegisterStaticDtorAtexit  // src: GUESS (confidence: medium) (CRT$XCU initializer that tail-calls atexit with sub_141796f60 as the callback)
#include "static_object.h"

extern "C" void ReleaseGlobalRefObject_96f60();

extern "C" void sub_14009e6b0() {
    crt_atexit(ReleaseGlobalRefObject_96f60);
}
