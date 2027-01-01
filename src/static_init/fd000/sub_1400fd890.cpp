// name: StaticInit_RegisterAtExitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser whose only action is tail-calling atexit on sub_1417c0000)
#include "static_object.h"

extern "C" void AtExit_ReleaseSharedPtr_c0000();

extern "C" void sub_1400fd890() {
    crt_atexit(AtExit_ReleaseSharedPtr_c0000);
}
