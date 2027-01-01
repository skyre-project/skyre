// name: StaticInit_RegisterAtexitDtor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_1417bb7d0, so it only registers a destructor)
#include "static_object.h"

extern "C" void sub_1417bb7d0();

extern "C" void sub_1400fa2f0() {
    crt_atexit(sub_1417bb7d0);
}
