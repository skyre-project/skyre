// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single static-destructor address)
#include "static_object.h"

extern "C" void sub_141743a70();

extern "C" void sub_140012ce0() {
    crt_atexit(sub_141743a70);
}
