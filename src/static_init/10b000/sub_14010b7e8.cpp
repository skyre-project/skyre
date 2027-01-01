// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c74dc, a destructor-like callback)
#include "static_object.h"

extern "C" void sub_1417c74dc();

extern "C" void sub_14010b7e8() {
    crt_atexit(sub_1417c74dc);
}
