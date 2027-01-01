// name: StaticInit_RegisterAtexit_93000  // src: GUESS (confidence: low) (XCU initialiser that tail-calls atexit with one function pointer, no other logic)
#include "static_object.h"

extern "C" void sub_1417920f0();

extern "C" void sub_1400930c0() {
    crt_atexit(sub_1417920f0);
}
