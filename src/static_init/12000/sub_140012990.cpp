// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_141743830 as the handler)
#include "static_object.h"

extern "C" void sub_141743830();

extern "C" void sub_140012990() {
    crt_atexit(sub_141743830);
}
