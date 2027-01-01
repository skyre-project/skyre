// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls atexit with sub_1417bf970, a global destructor)
#include "static_object.h"

extern "C" void sub_1417bf970();

extern "C" void sub_1400fd430() {
    crt_atexit(sub_1417bf970);
}
