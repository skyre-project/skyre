// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141746690 as the cleanup handler)
#include "static_object.h"

extern "C" void sub_141746690();

extern "C" void sub_140017620() {
    crt_atexit(sub_141746690);
}
