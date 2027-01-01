// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with sub_1417bc310; no engine-level name recoverable)
#include "static_object.h"

extern "C" void sub_1417bc310();

extern "C" void sub_1400fab70() {
    crt_atexit(sub_1417bc310);
}
