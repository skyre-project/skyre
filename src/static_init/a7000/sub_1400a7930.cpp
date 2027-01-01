// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14179d4f0 as the handler)
#include "static_object.h"

extern "C" void sub_14179d4f0();

extern "C" void sub_1400a7930() {
    crt_atexit(sub_14179d4f0);
}
