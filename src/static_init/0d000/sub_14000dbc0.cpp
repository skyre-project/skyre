// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_141740110, registering a static destructor)
#include "static_object.h"

extern "C" void sub_141740110();

extern "C" void sub_14000dbc0() {
    crt_atexit(sub_141740110);
}
