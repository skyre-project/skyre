// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_141740150 as the destructor)
#include "static_object.h"

extern "C" void sub_141740150();

extern "C" void sub_14000dbe0() {
    crt_atexit(sub_141740150);
}
