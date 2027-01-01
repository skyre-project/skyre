// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_14173bc40 as the handler)
#include "static_object.h"

extern "C" void sub_14173bc40();

extern "C" void sub_140007980() {
    crt_atexit(sub_14173bc40);
}
