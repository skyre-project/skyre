// name: StaticInit_RegisterAtExit_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb230; handler's purpose unknown)
#include "static_object.h"

extern "C" void sub_1417bb230();

extern "C" void sub_1400f9f60() {
    crt_atexit(sub_1417bb230);
}
