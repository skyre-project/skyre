// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser whose only action is tail-calling atexit on sub_1417c00b0)
#include "static_object.h"

extern "C" void sub_1417c00b0();

extern "C" void sub_1400fd990() {
    crt_atexit(sub_1417c00b0);
}
