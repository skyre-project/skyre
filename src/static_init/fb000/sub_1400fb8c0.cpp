// name: RegisterStaticAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd490 as the handler)
#include "static_object.h"

extern "C" void sub_1417bd490();

extern "C" void sub_1400fb8c0() {
    crt_atexit(sub_1417bd490);
}
