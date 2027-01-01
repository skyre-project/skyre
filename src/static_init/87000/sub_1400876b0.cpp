// name: StaticInitializer_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_14178d230 as the argument)
#include "static_object.h"

extern "C" void sub_14178d230();

extern "C" void sub_1400876b0() {
    crt_atexit(sub_14178d230);
}
