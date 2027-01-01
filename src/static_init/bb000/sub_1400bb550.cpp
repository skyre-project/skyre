// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a function pointer)
#include "static_object.h"

extern "C" void StaticGFxValue_Destroy();

extern "C" void sub_1400bb550() {
    crt_atexit(StaticGFxValue_Destroy);
}
