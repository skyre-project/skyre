// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_14174b5f0 as the handler)
#include "static_object.h"

extern "C" void sub_14174b5f0();

extern "C" void sub_14001f420() {
    crt_atexit(sub_14174b5f0);
}
