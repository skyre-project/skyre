// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141740120 as the handler)
#include "static_object.h"

extern "C" void AtExit_ClearArchiveEntries();

extern "C" void sub_14000dbd0() {
    crt_atexit(AtExit_ClearArchiveEntries);
}
