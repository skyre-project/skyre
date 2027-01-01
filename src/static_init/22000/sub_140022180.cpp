// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer, registering an exit destructor)
#include "static_object.h"

extern "C" void sub_14174cf70();

extern "C" void sub_140022180() {
    crt_atexit(sub_14174cf70);
}
