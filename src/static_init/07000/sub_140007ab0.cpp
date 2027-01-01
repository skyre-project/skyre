// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with sub_14173bef0 as the handler)
#include "static_object.h"

extern "C" void sub_14173bef0();

extern "C" void sub_140007ab0() {
    crt_atexit(sub_14173bef0);
}
