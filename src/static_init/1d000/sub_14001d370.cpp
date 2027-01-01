// name: StaticInit_RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_14174a510 as the cleanup callback)
#include "static_object.h"

extern "C" void sub_14174a510();

extern "C" void sub_14001d370() {
    crt_atexit(sub_14174a510);
}
