// name: RegisterAtexitStaticInit_fd130  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bf560, a teardown target of unknown mea)
#include "static_object.h"

extern "C" void sub_1417bf560();

extern "C" void sub_1400fd130() {
    crt_atexit(sub_1417bf560);
}
