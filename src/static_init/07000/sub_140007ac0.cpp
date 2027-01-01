// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_14173bf20, a global destructor)
#include "static_object.h"

extern "C" void sub_14173bf20();

extern "C" void sub_140007ac0() {
    crt_atexit(sub_14173bf20);
}
