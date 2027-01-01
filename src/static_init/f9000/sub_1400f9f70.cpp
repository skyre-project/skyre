// name: StaticInit_RegisterAtexit_f9f70  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with a destructor thunk; no engine name)
#include "static_object.h"

extern "C" void sub_1417bb280();

extern "C" void sub_1400f9f70() {
    crt_atexit(sub_1417bb280);
}
