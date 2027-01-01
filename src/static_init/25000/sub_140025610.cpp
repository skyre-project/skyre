// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174ee40 as the argument)
#include "static_object.h"

extern "C" void sub_14174ee40();

extern "C" void sub_140025610() {
    crt_atexit(sub_14174ee40);
}
