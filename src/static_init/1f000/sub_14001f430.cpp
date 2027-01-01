// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initializer that tail-calls atexit with a single function pointer)
#include "static_object.h"

extern "C" void sub_14174b600();

extern "C" void sub_14001f430() {
    crt_atexit(sub_14174b600);
}
