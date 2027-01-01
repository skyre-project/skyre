// name: RegisterAtexitHandler_a0000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141798040; the handler's purpose is unknown)
#include "static_object.h"

extern "C" void sub_141798040();

extern "C" void sub_1400a08f0() {
    crt_atexit(sub_141798040);
}
