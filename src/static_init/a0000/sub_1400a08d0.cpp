// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (static initialiser tail-calls atexit with sub_141798020 as the handler)
#include "static_object.h"

extern "C" void sub_141798020();

extern "C" void sub_1400a08d0() {
    crt_atexit(sub_141798020);
}
