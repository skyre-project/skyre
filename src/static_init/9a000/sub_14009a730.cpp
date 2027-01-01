// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_141793bf0 as the handler)
#include "static_object.h"

extern "C" void sub_141793bf0();

extern "C" void sub_14009a730() {
    crt_atexit(sub_141793bf0);
}
