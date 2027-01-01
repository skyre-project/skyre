// name: RegisterAtexitStaticInit_93000  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with sub_1417920e0; no engine class owns it)
#include "static_object.h"

extern "C" void sub_1417920e0();

extern "C" void sub_1400930b0() {
    crt_atexit(sub_1417920e0);
}
