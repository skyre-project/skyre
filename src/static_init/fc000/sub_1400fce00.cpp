// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with the sub_1417bf100 callback)
#include "static_object.h"

extern "C" void sub_1417bf100();

extern "C" void sub_1400fce00() {
    crt_atexit(sub_1417bf100);
}
