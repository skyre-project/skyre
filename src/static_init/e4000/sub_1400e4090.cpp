// name: StaticInit_AtExit_Static_ReleaseRef_143275640_143275640  // src: GUESS (confidence: high) (only registers sub_1417b10b0 for exit, which is Static_ReleaseRef_143275640; the global at 143275640; no other use in our code)
#include "static_object.h"

extern "C" void sub_1417b10b0();

extern "C" void sub_1400e4090() {
    crt_atexit(sub_1417b10b0);
}
