// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with sub_14173c710 as the handler)
#include "static_object.h"

extern "C" void sub_14173c710();

extern "C" void sub_140008490() {
    crt_atexit(sub_14173c710);
}
