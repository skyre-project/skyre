// name: RegisterStaticCleanupAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one handler pointer)
#include "static_object.h"

extern "C" void sub_14174b630();

extern "C" void sub_14001f460() {
    crt_atexit(sub_14174b630);
}
