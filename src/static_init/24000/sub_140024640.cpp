// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one static-object callback)
#include "static_object.h"

extern "C" void sub_14174e460();

extern "C" void sub_140024640() {
    crt_atexit(sub_14174e460);
}
