// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417bb050 as the handler)
#include "static_object.h"

extern "C" void sub_1417bb050();

extern "C" void sub_1400f9e10() {
    crt_atexit(sub_1417bb050);
}
