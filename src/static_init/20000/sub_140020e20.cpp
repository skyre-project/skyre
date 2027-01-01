// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer, so it registers a static )
#include "static_object.h"

extern "C" void sub_14174c4b0();

extern "C" void sub_140020e20() {
    crt_atexit(sub_14174c4b0);
}
