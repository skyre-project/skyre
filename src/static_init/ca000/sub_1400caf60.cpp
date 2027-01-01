// name: StaticInit_AtExit_Object_1420bce10  // src: GUESS (confidence: medium) (only registers sub_1417b0590 for exit, which hands it to sub_140aaa700; the global at 1420bce10; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b0590();

extern "C" void sub_1400caf60() {
    crt_atexit(sub_1417b0590);
}
